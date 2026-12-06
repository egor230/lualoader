#!/usr/bin/env python3
# Добавляет в PDF закладки (outline) по заголовкам и превращает внешние ссылки
# оглавления (doc.html#anchor) во внутренние переходы внутри PDF.
#
# Нужен PyMuPDF:  pip install pymupdf
# Запуск:         python3 tools/pdf_outline.py <файл.pdf> <исходный.html>
#
# Заголовки ищутся по размеру шрифта: h1 20pt, h2 17pt, h3 14.5pt (обычный текст 13pt).
import html as H
import re
import sys
import urllib.parse

import pymupdf

HEAD_MIN_SIZE = 9.8    # всё, что крупнее обычного текста (9.06pt после масштаба wkhtmltopdf) - заголовок


def collect_headings(doc):
    """[(level, text, page1based)] по размеру шрифта, в порядке документа."""
    heads = []
    for pno in range(doc.page_count):
        d = doc[pno].get_text("dict")
        for b in d["blocks"]:
            for l in b.get("lines", []):
                spans = l.get("spans", [])
                if not spans:
                    continue
                size = max(s["size"] for s in spans)
                if size < HEAD_MIN_SIZE:
                    continue
                txt = "".join(s["text"] for s in spans).strip()
                if len(txt) < 2:
                    continue
                lvl = 1 if size >= 13.5 else (2 if size >= 11.0 else 3)
                heads.append([lvl, txt, pno + 1])
    # склеить продолжение заголовка, перенесённое на следующую строку:
    # та же страница, тот же уровень, начинается со строчной буквы/скобки
    # и НЕ похоже на имя функции (add_ammo_to_char(...)).
    merged = []
    for h in heads:
        if merged:
            prev = merged[-1]
            nxt = h[1]
            looks_func = re.match(r"^[A-Za-z_][A-Za-z0-9_]*\(", nxt) is not None
            cont = (prev[0] == h[0] and prev[2] == h[2]
                    and (nxt[:1].islower() or nxt[:1] in "([«\"'")
                    and not looks_func)
            if cont:
                prev[1] = prev[1] + " " + nxt
                continue
        merged.append(h)
    return merged


def html_anchors(html_path):
    """id заголовка -> (level, текст)."""
    html = open(html_path, encoding="utf-8").read()
    out = {}
    for m in re.finditer(r"<h([1-4])\b([^>]*)>(.*?)</h\1>", html, re.S):
        lvl = int(m.group(1))
        idm = re.search(r'id="([^"]*)"', m.group(2))
        txt = H.unescape(re.sub(r"<[^>]+>", "", m.group(3))).strip()
        if idm and txt:
            out[urllib.parse.unquote(idm.group(1))] = (lvl, txt)
    return out


def main(pdf_path, html_path):
    doc = pymupdf.open(pdf_path)
    heads = collect_headings(doc)

    # закладки
    doc.set_toc(heads)

    # внешние ссылки оглавления -> внутренние переходы
    anchors = html_anchors(html_path)
    def norm(s):
        return re.sub(r"[^0-9a-zа-я]", "", s.lower())

    anchor_page = {}
    for hid, (_lvl, txt) in anchors.items():
        key = re.sub(r"\s+", " ", txt)[:15]
        for h in heads:
            if re.sub(r"\s+", " ", h[1])[:15] == key:
                anchor_page[norm(hid)] = h[2]
                break

    converted = 0
    for pno in range(doc.page_count):
        page = doc[pno]
        for lnk in page.get_links():
            f = lnk.get("file") or ""
            if "#" not in f:
                continue
            anchor = urllib.parse.unquote(f.split("#", 1)[1])
            target = anchor_page.get(norm(anchor))
            if not target:
                continue
            page.delete_link(lnk)
            page.insert_link({"kind": pymupdf.LINK_GOTO, "from": lnk["from"],
                              "page": target - 1, "to": pymupdf.Point(0, 0)})
            converted += 1

    tmp = pdf_path + ".tmp"
    doc.save(tmp, garbage=3, deflate=True)
    doc.close()
    import os
    os.replace(tmp, pdf_path)
    print("PDF: закладок %d, ссылок оглавления переведено во внутренние %d"
          % (len(heads), converted))


if __name__ == "__main__":
    if len(sys.argv) != 3:
        print("usage: pdf_outline.py <file.pdf> <source.html>")
        sys.exit(2)
    main(sys.argv[1], sys.argv[2])

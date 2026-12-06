#!/bin/bash
# Пересборка PDF справочника Lua API (документ 04) из markdown.
#
# Требует: pandoc + wkhtmltopdf (Debian/Ubuntu: apt install pandoc wkhtmltopdf).
# Оформление: поля 10 мм (в 3 раза меньше прежних 90 pt), полная ширина текста,
# каждая функция - отдельный блок с заголовком и разделителем.
#
# Запуск: ./tools/make_api_pdf.sh
set -e
cd "$(dirname "$0")/.."

DOC="мд документы/04_СПРАВОЧНИК_LUA_API_ПОЛНЫЙ.md"
OUT="мд документы/04_СПРАВОЧНИК_LUA_API_ПОЛНЫЙ.pdf"
TMP="${TMPDIR:-/tmp}/lualoader_api_pdf"
mkdir -p "$TMP"

cat > "$TMP/style.css" <<'CSS'
html, body { margin: 0 !important; padding: 0 !important; max-width: none !important; }
body { font-family: "DejaVu Sans", sans-serif; font-size: 13pt; line-height: 1.25; }
h1 { font-size: 20pt; margin: 6px 0 4px 0; }
h2 { font-size: 17pt; margin: 10px 0 3px 0; border-bottom: 1px solid #999; }
h3 { font-size: 14.5pt; margin: 10px 0 2px 0; padding-top: 4px; border-top: 1px solid #ccc; page-break-after: avoid; }
h4 { font-size: 13.5pt; margin: 6px 0 2px 0; }
p { margin: 0 0 0.9em 0; }
hr { border: 0; border-top: 1px solid #ddd; margin: 3px 0; }
pre { white-space: pre-wrap; word-wrap: break-word; font-family: "DejaVu Sans Mono", monospace; font-size: 11.5pt; margin: 2px 0; background: #f7f7f7; padding: 2px 4px; }
code { font-family: "DejaVu Sans Mono", monospace; font-size: 11.8pt; }
h1 code, h2 code, h3 code, h4 code { font-size: inherit; }  /* заголовок с `кодом` не мельчает */
table { border-collapse: collapse; margin: 3px 0; font-size: 11.8pt; }
th, td { border: 1px solid #aaa; padding: 1px 3px; vertical-align: top; }
ul, ol { margin: 1px 0 1px 14px; padding: 0; }
li { margin: 0 0 0.2em 0; }
blockquote { margin: 2px 0 2px 6px; padding-left: 6px; border-left: 2px solid #ccc; color: #333; }
CSS

{ echo '<style>'; cat "$TMP/style.css"; echo '</style>'; } > "$TMP/header.html"

# Эмодзи в DejaVu нет (NotoColorEmoji WebKit не рисует) - заменяем маркерами.
python3 - "$DOC" "$TMP/doc.md" <<'PY'
import sys
s = open(sys.argv[1], encoding="utf-8").read()
for a, b in [("\U0001F7E2", "\u25cf"), ("\U0001F522", "#"), ("\U0001F4C4", "[PDF]"),
             ("\u26a0\ufe0f", "\u25b2"), ("\u26a0", "\u25b2")]:
    s = s.replace(a, b)
open(sys.argv[2], "w", encoding="utf-8").write(s)
PY

pandoc "$TMP/doc.md" -f markdown -t html5 -s \
    --metadata title="lualoader Lua API" \
    -H "$TMP/header.html" -o "$TMP/doc.html"

wkhtmltopdf --enable-local-file-access --page-size A4 --disable-smart-shrinking \
    --margin-top 10mm --margin-bottom 12mm --margin-left 20mm --margin-right 20mm \
    "$TMP/doc.html" "$OUT"

# --- закладки (outline) и превращение ссылок оглавления во внутренние ---
PYTHON="${PYTHON:-python3}"
if "$PYTHON" -c "import pymupdf" 2>/dev/null; then
    "$PYTHON" tools/pdf_outline.py "$OUT" "$TMP/doc.html"
else
    echo "PDF: закладки пропущены (нет PyMuPDF: pip install pymupdf)"
fi

echo "ГОТОВО: $OUT ($(du -h "$OUT" | cut -f1))"

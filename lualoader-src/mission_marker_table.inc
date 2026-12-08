// АВТОМАТИЧЕСКИ СОЗДАНО из ОРИГИНАЛЬНОГО main.scm
// (Source missions/Оригинал игры (97 миссий)/99 - MAIN SCRIPT (справка).txt).
// Условия - из охранных if-блоков потока перед LOAD_AND_LAUNCH_MISSION_INTERNAL,
// координаты - из LOCATE_PLAYER_* (переменные разрешены), спрайт - из 02A7.
// data/main.txt - МОД на 34 миссии, его имена/координаты НЕ совпадают с оригиналом.
namespace ma_mm {
enum ECond { C_VAR=1, C_DEFINED=2, C_CONTROLLABLE=3, C_POS=4, C_ZONE=5, C_OTHER=6, C_VEHICLE=7, C_INCAR=8, C_MONEY=9, C_SAVEPOINT=10 };
struct Cond { int type, var, op, val; float x, y, z, r; const char* note; };
struct Entry { int num; const char* name; float x, y, z; int sprite; float radius; const Cond* conds; int n; const char* info; };

static const Cond C2[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "8019: 16@ > 1000"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 204.2000f, -1287.8000f, 14.4000f, 2.00f, "LOCATE_PLAYER (оригинал, L531)"},
};
static const Cond C3[] = {
 {C_VAR, 224, 1, 1, 0,0,0,0, "$224 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 119.2000f, -826.9000f, 9.7000f, 2.00f, "LOCATE_PLAYER (оригинал, L561)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C4[] = {
 {C_VAR, 225, 1, 1, 0,0,0,0, "$225 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 119.2000f, -826.9000f, 9.7000f, 2.00f, "LOCATE_PLAYER (оригинал, L593)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C5[] = {
 {C_VAR, 226, 1, 1, 0,0,0,0, "$226 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 119.2000f, -826.9000f, 9.7000f, 2.00f, "LOCATE_PLAYER (оригинал, L625)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C6[] = {
 {C_VAR, 227, 1, 1, 0,0,0,0, "$227 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 119.2000f, -826.9000f, 9.7000f, 2.00f, "LOCATE_PLAYER (оригинал, L657)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C7[] = {
 {C_VAR, 229, 1, 1, 0,0,0,0, "$229 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -246.6000f, -1360.5000f, 7.3000f, 2.00f, "LOCATE_PLAYER (оригинал, L689)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C8[] = {
 {C_VAR, 230, 1, 1, 0,0,0,0, "$230 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -246.6000f, -1360.5000f, 7.3000f, 2.00f, "LOCATE_PLAYER (оригинал, L719)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C9[] = {
 {C_VAR, 231, 1, 1, 0,0,0,0, "$231 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -246.6000f, -1360.5000f, 7.3000f, 2.00f, "LOCATE_PLAYER (оригинал, L749)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C10[] = {
 {C_VAR, 232, 1, 1, 0,0,0,0, "$232 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -246.6000f, -1360.5000f, 7.3000f, 2.00f, "LOCATE_PLAYER (оригинал, L781)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C11[] = {
 {C_VAR, 233, 1, 1, 0,0,0,0, "$233 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -246.6000f, -1360.5000f, 7.3000f, 2.00f, "LOCATE_PLAYER (оригинал, L813)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C12[] = {
 {C_VAR, 235, 1, 1, 0,0,0,0, "$235 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.5000f, -551.3000f, 18.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L845)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C13[] = {
 {C_VAR, 236, 1, 1, 0,0,0,0, "$236 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.5000f, -551.3000f, 18.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L875)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C14[] = {
 {C_VAR, 237, 1, 1, 0,0,0,0, "$237 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.5000f, -551.3000f, 18.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L905)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C15[] = {
 {C_VAR, 238, 1, 1, 0,0,0,0, "$238 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.5000f, -551.3000f, 18.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L935)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C16[] = {
 {C_VAR, 239, 1, 1, 0,0,0,0, "$239 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -244.6000f, -491.3000f, 10.6000f, 2.00f, "LOCATE_PLAYER (оригинал, L967)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C17[] = {
 {C_VAR, 242, 1, 1, 0,0,0,0, "$242 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 491.0000f, -77.7000f, 10.4000f, 2.50f, "LOCATE_PLAYER (оригинал, L999)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C18[] = {
 {C_VAR, 244, 1, 1, 0,0,0,0, "$244 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 257.1000f, -231.7000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1028)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C19[] = {
 {C_VAR, 245, 1, 1, 0,0,0,0, "$245 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 257.1000f, -231.7000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1057)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C20[] = {
 {C_VAR, 246, 1, 1, 0,0,0,0, "$246 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 257.1000f, -231.7000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1088)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C21[] = {
 {C_VAR, 248, 1, 1, 0,0,0,0, "$248 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 463.9000f, -58.5000f, 10.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L1118)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C22[] = {
 {C_VAR, 249, 1, 1, 0,0,0,0, "$249 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 463.9000f, -58.5000f, 10.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L1148)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C23[] = {
 {C_VAR, 250, 1, 1, 0,0,0,0, "$250 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 463.9000f, -58.5000f, 10.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L1178)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C24[] = {
 {C_VAR, 251, 1, 1, 0,0,0,0, "$251 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, 463.9000f, -58.5000f, 10.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L1208)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C25[] = {
 {C_VAR, 254, 1, 1, 0,0,0,0, "$254 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1101.1000f, 343.2000f, 10.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L1283)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C26[] = {
 {C_VAR, 255, 1, 1, 0,0,0,0, "$255 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1101.1000f, 343.2000f, 10.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L1315)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C27[] = {
 {C_VAR, 257, 1, 1, 0,0,0,0, "$257 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -69.4000f, 932.7000f, 9.9000f, 2.00f, "LOCATE_PLAYER (оригинал, L1345)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C28[] = {
 {C_VAR, 258, 1, 1, 0,0,0,0, "$258 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -69.4000f, 932.7000f, 9.9000f, 2.00f, "LOCATE_PLAYER (оригинал, L1375)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C29[] = {
 {C_VAR, 259, 1, 1, 0,0,0,0, "$259 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -69.4000f, 932.7000f, 9.9000f, 2.00f, "LOCATE_PLAYER (оригинал, L1405)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C30[] = {
 {C_VAR, 260, 1, 1, 0,0,0,0, "$260 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -69.4000f, 932.7000f, 9.9000f, 2.00f, "LOCATE_PLAYER (оригинал, L1435)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C31[] = {
 {C_VAR, 266, 1, 1, 0,0,0,0, "$266 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.3000f, -579.8000f, 24.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L1464)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C32[] = {
 {C_VAR, 267, 1, 1, 0,0,0,0, "$267 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -397.4000f, -561.3000f, 18.7000f, 2.00f, "LOCATE_PLAYER (оригинал, L1493)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C33[] = {
 {C_VAR, 268, 1, 1, 0,0,0,0, "$268 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -348.5000f, -541.8000f, 16.4000f, 2.00f, "LOCATE_PLAYER (оригинал, L1522)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C34[] = {
 {C_VAR, 272, 1, 1, 0,0,0,0, "$272 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1062.6000f, -278.8000f, 11.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1552)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C35[] = {
 {C_VAR, 273, 1, 1, 0,0,0,0, "$273 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1062.6000f, -278.8000f, 11.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1582)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C51[] = {
 {C_VAR, 269, 1, 1, 0,0,0,0, "$269 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1062.6000f, -278.8000f, 11.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L1969)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C52[] = {
 {C_VAR, 270, 1, 1, 0,0,0,0, "$270 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -378.3000f, -579.8000f, 24.5000f, 2.00f, "LOCATE_PLAYER (оригинал, L2003)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
 {C_MONEY, 0,0,2, 1000, 0,0,0, "деньги > 1000"},
};
static const Cond C53[] = {
 {C_VAR, 275, 1, 1, 0,0,0,0, "$275 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -597.3000f, 652.9000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L2325)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C54[] = {
 {C_VAR, 276, 1, 1, 0,0,0,0, "$276 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -597.3000f, 652.9000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L2355)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C55[] = {
 {C_VAR, 277, 1, 1, 0,0,0,0, "$277 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -597.3000f, 652.9000f, 10.0000f, 2.00f, "LOCATE_PLAYER (оригинал, L2385)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C56[] = {
 {C_VAR, 279, 1, 1, 0,0,0,0, "$279 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1170.0000f, -606.9000f, 10.6000f, 2.00f, "LOCATE_PLAYER (оригинал, L2417)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C57[] = {
 {C_VAR, 280, 1, 1, 0,0,0,0, "$280 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1170.0000f, -606.9000f, 10.6000f, 2.00f, "LOCATE_PLAYER (оригинал, L2447)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C58[] = {
 {C_VAR, 281, 1, 1, 0,0,0,0, "$281 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -1170.0000f, -606.9000f, 10.6000f, 2.00f, "LOCATE_PLAYER (оригинал, L2477)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C59[] = {
 {C_POS, 0,0,0, -1170.0000f, -606.9000f, 10.6000f, 2.00f, "LOCATE_PLAYER (оригинал, L2551)"},
 {C_OTHER, 0,0,0, 0,0,0,0, "8256: NOT IS_PLAYER_PLAYING $2"},
 {C_VAR, 286, 0, 1, 0,0,0,0, "$286 == 1 (оригинальный main.scm)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C60[] = {
 {C_VAR, 284, 1, 1, 0,0,0,0, "$284 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -962.4000f, 143.0000f, 8.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2602)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C61[] = {
 {C_VAR, 285, 1, 1, 0,0,0,0, "$285 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -962.4000f, 143.0000f, 8.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2632)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C62[] = {
 {C_VAR, 286, 1, 1, 0,0,0,0, "$286 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -962.4000f, 143.0000f, 8.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2662)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C63[] = {
 {C_VAR, 288, 1, 1, 0,0,0,0, "$288 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -875.5000f, 1159.3000f, 10.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2694)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C64[] = {
 {C_VAR, 289, 1, 1, 0,0,0,0, "$289 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -875.5000f, 1159.3000f, 10.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2724)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C65[] = {
 {C_VAR, 290, 1, 1, 0,0,0,0, "$290 != 1 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -875.5000f, 1159.3000f, 10.2000f, 2.00f, "LOCATE_PLAYER (оригинал, L2757)"},
 {C_VAR, 277, 0, 1, 0,0,0,0, "$277 == 1 (оригинальный main.scm)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C66[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_POS, 0,0,0, -665.6300f, 1231.8600f, 10.1000f, 2.00f, "LOCATE_PLAYER (оригинал, L2816)"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
};
static const Cond C79[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "0018: $9 > 19"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
 {C_VAR, 7, 1, 0, 0,0,0,0, "$7 != 0 (оригинальный main.scm)"},
 {C_VAR, 11, 1, 1, 0,0,0,0, "$11 != 1 (оригинальный main.scm)"},
 {C_POS, 0,0,0, -1110.3300f, 1331.1000f, 20.1119f, 2.00f, "LOCATE_PLAYER (оригинал, L3851)"},
 {C_VAR, 8, 0, 0, 0,0,0,0, "$8 == 0 (оригинальный main.scm)"},
};
static const Cond C80[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "0018: $9 > 19"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
 {C_VAR, 7, 1, 0, 0,0,0,0, "$7 != 0 (оригинальный main.scm)"},
 {C_VAR, 11, 1, 1, 0,0,0,0, "$11 != 1 (оригинальный main.scm)"},
 {C_POS, 0,0,0, -1110.3300f, 1331.1000f, 20.1119f, 2.00f, "LOCATE_PLAYER (оригинал, L3860)"},
 {C_VAR, 8, 1, 0, 0,0,0,0, "$8 != 0 (оригинальный main.scm)"},
 {C_VAR, 8, 0, 1, 0,0,0,0, "$8 == 1 (оригинальный main.scm)"},
};
static const Cond C81[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "0018: $9 > 19"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
 {C_VAR, 7, 1, 0, 0,0,0,0, "$7 != 0 (оригинальный main.scm)"},
 {C_VAR, 11, 1, 1, 0,0,0,0, "$11 != 1 (оригинальный main.scm)"},
 {C_POS, 0,0,0, -1110.3300f, 1331.1000f, 20.1119f, 2.00f, "LOCATE_PLAYER (оригинал, L3869)"},
 {C_VAR, 8, 1, 0, 0,0,0,0, "$8 != 0 (оригинальный main.scm)"},
 {C_VAR, 8, 1, 1, 0,0,0,0, "$8 != 1 (оригинальный main.scm)"},
 {C_VAR, 8, 0, 2, 0,0,0,0, "$8 == 2 (оригинальный main.scm)"},
};
static const Cond C82[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "CAN_PLAYER_START_MISSION"},
 {C_POS, 0,0,0, -967.7050f, -827.3000f, 5.7702f, 2.00f, "LOCATE_PLAYER (оригинал, L3964)"},
};
static const Cond C93[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00DE: IS_PLAYER_IN_MODEL $2 189"},
 {C_VAR, 397, 0, 0, 0,0,0,0, "$397 == 0 (оригинальный main.scm)"},
 {C_POS, 0,0,0, -1235.1000f, -1235.7000f, 0.0000f, 4.00f, "LOCATE_PLAYER (оригинал, L4403)"},
 {C_OTHER, 0,0,0, 0,0,0,0, "0443: IS_PLAYER_SITTING_IN_ANY_CAR $2"},
};
static const Cond C94[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "IS_PLAYER_PLAYING"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 (оригинальный main.scm)"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00DE: IS_PLAYER_IN_MODEL $2 189"},
 {C_VAR, 399, 0, 0, 0,0,0,0, "$399 == 0 (оригинальный main.scm)"},
 {C_POS, 0,0,0, 718.4650f, 701.4000f, 0.0000f, 3.00f, "LOCATE_PLAYER (оригинал, L4446)"},
 {C_OTHER, 0,0,0, 0,0,0,0, "0443: IS_PLAYER_SITTING_IN_ANY_CAR $2"},
};

static const Entry TABLE[] = {
 {2, "INT_B", 204.2000f, -1287.8000f, 14.4000f, -1, 2.00f, C2, 3, "оригинальный main.scm L531"},
 {3, "The Party", 119.2000f, -826.9000f, 9.7000f, 9, 2.00f, C3, 5, "оригинальный main.scm L561"},
 {4, "Back Alley Brawl", 119.2000f, -826.9000f, 9.7000f, 9, 2.00f, C4, 5, "оригинальный main.scm L593"},
 {5, "Jury Fury", 119.2000f, -826.9000f, 9.7000f, 9, 2.00f, C5, 5, "оригинальный main.scm L625"},
 {6, "Riot", 119.2000f, -826.9000f, 9.7000f, 9, 2.00f, C6, 5, "оригинальный main.scm L657"},
 {7, "Treacherous Swine", -246.6000f, -1360.5000f, 7.3000f, 6, 2.00f, C7, 5, "оригинальный main.scm L689"},
 {8, "Mall Shootout", -246.6000f, -1360.5000f, 7.3000f, 6, 2.00f, C8, 5, "оригинальный main.scm L719"},
 {9, "Guardian Angels", -246.6000f, -1360.5000f, 7.3000f, 6, 2.00f, C9, 5, "оригинальный main.scm L749"},
 {10, "Sir, Yes Sir!", -246.6000f, -1360.5000f, 7.3000f, 6, 2.00f, C10, 5, "оригинальный main.scm L781"},
 {11, "All Hands On Deck!", -246.6000f, -1360.5000f, 7.3000f, 6, 2.00f, C11, 5, "оригинальный main.scm L813"},
 {12, "The Chase", -378.5000f, -551.3000f, 18.2000f, 29, 2.00f, C12, 5, "оригинальный main.scm L845"},
 {13, "Phnom Penh '86", -378.5000f, -551.3000f, 18.2000f, 29, 2.00f, C13, 5, "оригинальный main.scm L875"},
 {14, "The Fastest Boat", -378.5000f, -551.3000f, 18.2000f, 29, 2.00f, C14, 5, "оригинальный main.scm L905"},
 {15, "Supply & Demand", -378.5000f, -551.3000f, 18.2000f, 29, 2.00f, C15, 5, "оригинальный main.scm L935"},
 {16, "Rub Out", -244.6000f, -491.3000f, 10.6000f, -1, 2.00f, C16, 5, "оригинальный main.scm L967"},
 {17, "Death Row", 491.0000f, -77.7000f, 10.4000f, 8, 2.50f, C17, 5, "оригинальный main.scm L999"},
 {18, "Four Iron", 257.1000f, -231.7000f, 10.0000f, 4, 2.00f, C18, 5, "оригинальный main.scm L1028"},
 {19, "Demolition Man", 257.1000f, -231.7000f, 10.0000f, 4, 2.00f, C19, 5, "оригинальный main.scm L1057"},
 {20, "Two Bit Hit", 257.1000f, -231.7000f, 10.0000f, 4, 2.00f, C20, 5, "оригинальный main.scm L1088"},
 {21, "No Escape_", 463.9000f, -58.5000f, 10.5000f, 13, 2.00f, C21, 5, "оригинальный main.scm L1118"},
 {22, "The Shootist", 463.9000f, -58.5000f, 10.5000f, 13, 2.00f, C22, 5, "оригинальный main.scm L1148"},
 {23, "The Driver", 463.9000f, -58.5000f, 10.5000f, 13, 2.00f, C23, 5, "оригинальный main.scm L1178"},
 {24, "The Job", 463.9000f, -58.5000f, 10.5000f, 13, 2.00f, C24, 5, "оригинальный main.scm L1208"},
 {25, "Gun Runner", -1101.1000f, 343.2000f, 10.2000f, 10, 2.00f, C25, 5, "оригинальный main.scm L1283"},
 {26, "Boomshine Saigon", -1101.1000f, 343.2000f, 10.2000f, 10, 2.00f, C26, 5, "оригинальный main.scm L1315"},
 {27, "Recruitment Drive", -69.4000f, 932.7000f, 9.9000f, 15, 2.00f, C27, 5, "оригинальный main.scm L1345"},
 {28, "Dildo Dodo", -69.4000f, 932.7000f, 9.9000f, 15, 2.00f, C28, 5, "оригинальный main.scm L1375"},
 {29, "Martha's Mug Shot", -69.4000f, 932.7000f, 9.9000f, 15, 2.00f, C29, 5, "оригинальный main.scm L1405"},
 {30, "G-spotlight", -69.4000f, 932.7000f, 9.9000f, 15, 2.00f, C30, 5, "оригинальный main.scm L1435"},
 {31, "Shakedown", -378.3000f, -579.8000f, 24.5000f, 29, 2.00f, C31, 5, "оригинальный main.scm L1464"},
 {32, "Bar Brawl", -397.4000f, -561.3000f, 18.7000f, -1, 2.00f, C32, 5, "оригинальный main.scm L1493"},
 {33, "Cop Land", -348.5000f, -541.8000f, 16.4000f, -1, 2.00f, C33, 5, "оригинальный main.scm L1522"},
 {34, "Spilling the Beans", -1062.6000f, -278.8000f, 11.0000f, 24, 2.00f, C34, 5, "оригинальный main.scm L1552"},
 {35, "Hit the Courier", -1062.6000f, -278.8000f, 11.0000f, 24, 2.00f, C35, 5, "оригинальный main.scm L1582"},
 {51, "Cap the Collector", -1062.6000f, -278.8000f, 11.0000f, 24, 2.00f, C51, 5, "оригинальный main.scm L1969"},
 {52, "Keep your Friends Close", -378.3000f, -579.8000f, 24.5000f, 29, 2.00f, C52, 6, "оригинальный main.scm L2003"},
 {53, "Alloy Wheels of Steel", -597.3000f, 652.9000f, 10.0000f, 11, 2.00f, C53, 5, "оригинальный main.scm L2325"},
 {54, "Messing with the Man", -597.3000f, 652.9000f, 10.0000f, 11, 2.00f, C54, 5, "оригинальный main.scm L2355"},
 {55, "Hog Tied", -597.3000f, 652.9000f, 10.0000f, 11, 2.00f, C55, 5, "оригинальный main.scm L2385"},
 {56, "Stunt Boat Challenge", -1170.0000f, -606.9000f, 10.6000f, 14, 2.00f, C56, 5, "оригинальный main.scm L2417"},
 {57, "Cannon Fodder", -1170.0000f, -606.9000f, 10.6000f, 14, 2.00f, C57, 5, "оригинальный main.scm L2447"},
 {58, "Naval Engagement", -1170.0000f, -606.9000f, 10.6000f, 14, 2.00f, C58, 5, "оригинальный main.scm L2477"},
 {59, "Trojan Voodoo", -1170.0000f, -606.9000f, 10.6000f, 14, 2.00f, C59, 5, "оригинальный main.scm L2551"},
 {60, "Juju Scramble", -962.4000f, 143.0000f, 8.2000f, 17, 2.00f, C60, 5, "оригинальный main.scm L2602"},
 {61, "Bombs Away!", -962.4000f, 143.0000f, 8.2000f, 17, 2.00f, C61, 5, "оригинальный main.scm L2632"},
 {62, "Dirty Lickin's", -962.4000f, 143.0000f, 8.2000f, 17, 2.00f, C62, 5, "оригинальный main.scm L2662"},
 {63, "Love Juice", -875.5000f, 1159.3000f, 10.2000f, 23, 2.00f, C63, 5, "оригинальный main.scm L2694"},
 {64, "Psycho Killer", -875.5000f, 1159.3000f, 10.2000f, 23, 2.00f, C64, 5, "оригинальный main.scm L2724"},
 {65, "Publicity Tour", -875.5000f, 1159.3000f, 10.2000f, 23, 2.00f, C65, 6, "оригинальный main.scm L2757"},
 {66, "MISSION_66", -665.6300f, 1231.8600f, 10.1000f, -1, 2.00f, C66, 4, "оригинальный main.scm L2816"},
 {79, "HOTRNG", -1110.3300f, 1331.1000f, 20.1119f, -1, 2.00f, C79, 8, "оригинальный main.scm L3851"},
 {80, "BLODRNG", -1110.3300f, 1331.1000f, 20.1119f, -1, 2.00f, C80, 9, "оригинальный main.scm L3860"},
 {81, "DIRTRNG", -1110.3300f, 1331.1000f, 20.1119f, -1, 2.00f, C81, 10, "оригинальный main.scm L3869"},
 {82, "MISSION_82", -967.7050f, -827.3000f, 5.7702f, -1, 2.00f, C82, 4, "оригинальный main.scm L3964"},
 {93, "RCH1_11", -1235.1000f, -1235.7000f, 0.0000f, -1, 4.00f, C93, 6, "оригинальный main.scm L4403"},
 {94, "RCR1_5", 718.4650f, 701.4000f, 0.0000f, -1, 3.00f, C94, 6, "оригинальный main.scm L4446"},
};
static const int TABLE_N = sizeof(TABLE)/sizeof(TABLE[0]);
} // namespace ma_mm

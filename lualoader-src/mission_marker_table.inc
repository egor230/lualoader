// АВТОМАТИЧЕСКИ СОЗДАНО из data/main.txt (07.12.2026). НЕ РЕДАКТИРОВАТЬ ВРУЧНУЮ.
// Источник: DEFINE MISSION + start_mission + if/else_jump guards + 02A7/04CE.
namespace ma_mm {
enum ECond { C_VAR=1, C_DEFINED=2, C_CONTROLLABLE=3, C_POS=4, C_ZONE=5, C_OTHER=6, C_VEHICLE=7, C_INCAR=8, C_MONEY=9 };
struct Cond { int type, var, op, val; float x, y, z, r; const char* note; };
struct Entry { int num; const char* name; float x, y, z; int sprite; float radius; const Cond* conds; int n; const char* info; };

static const Cond C2[] = {
 {C_VAR, 224, 1, 1, 0,0,0,0, "$224 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 201.5030f, -1011.7900f, 12.0712f, 1.20f, "00F6:   player $2 0 201.503 -1011.79 12.0712 radius 1.2 1.2 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C3[] = {
 {C_VAR, 225, 1, 1, 0,0,0,0, "$225 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 1.20f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.2 1.2 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C4[] = {
 {C_VAR, 226, 1, 1, 0,0,0,0, "$226 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 1.20f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.2 1.2 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C5[] = {
 {C_VAR, 227, 1, 1, 0,0,0,0, "$227 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 1.20f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.2 1.2 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C6[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "01FC:   player $2 near_car $1600 radius 10.0 10.0 0"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00E1:   player 0 pressed_button 15"},
};
static const Cond C7[] = {
 {C_VAR, 230, 1, 1, 0,0,0,0, "$230 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 2.00f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C8[] = {
 {C_VAR, 231, 1, 1, 0,0,0,0, "$231 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 428.1900f, 608.5970f, 11.7410f, 2.00f, "00F6:   player $2 0 428.19 608.597 11.741 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C9[] = {
 {C_VAR, 232, 1, 1, 0,0,0,0, "$232 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1194.0600f, -420.2750f, 9.9650f, 2.00f, "00F6:   player $2 0 -1194.06 -420.275 9.965 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C10[] = {
 {C_VAR, 233, 1, 1, 0,0,0,0, "$233 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1194.0600f, -420.2750f, 9.9650f, 2.00f, "00F6:   player $2 0 -1194.06 -420.275 9.965 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C11[] = {
 {C_VAR, 235, 1, 1, 0,0,0,0, "$235 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1194.0600f, -420.2750f, 9.9650f, 2.00f, "00F6:   player $2 0 -1194.06 -420.275 9.965 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C12[] = {
 {C_VAR, 236, 1, 1, 0,0,0,0, "$236 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1194.0600f, -420.2750f, 9.9650f, 2.00f, "00F6:   player $2 0 -1194.06 -420.275 9.965 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
};
static const Cond C13[] = {
 {C_VAR, 237, 1, 1, 0,0,0,0, "$237 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -974.4260f, 266.5630f, 10.2820f, 2.00f, "00F6:   player $2 0 -974.426 266.563 10.282 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C14[] = {
 {C_VAR, 238, 1, 1, 0,0,0,0, "$238 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1194.0600f, -420.2750f, 9.9650f, 2.00f, "00F6:   player $2 0 -1194.06 -420.275 9.965 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C15[] = {
 {C_VAR, 239, 1, 1, 0,0,0,0, "$239 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.00f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C16[] = {
 {C_VAR, 242, 1, 1, 0,0,0,0, "$242 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.50f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 2.5 2.5 2.5"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C17[] = {
 {C_VAR, 244, 1, 1, 0,0,0,0, "$244 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.00f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C18[] = {
 {C_VAR, 140, 1, 1, 0,0,0,0, "$140 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.00f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C19[] = {
 {C_VAR, 140, 1, 1, 0,0,0,0, "$140 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1169.2270f, -622.9100f, 10.8470f, 2.00f, "00F6:   player $2 0 -1169.227 -622.91 10.847 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C20[] = {
 {C_VAR, 141, 1, 1, 0,0,0,0, "$141 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.00f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C21[] = {
 {C_VAR, 142, 1, 1, 0,0,0,0, "$142 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1170.0280f, -606.9430f, 10.6600f, 2.00f, "00F6:   player $2 0 -1170.028 -606.943 10.66 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C22[] = {
 {C_VAR, 143, 1, 1, 0,0,0,0, "$143 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 268.4880f, 42.5920f, 10.0660f, 2.00f, "00F6:   player $2 0 268.488 42.592 10.066 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C23[] = {
 {C_VAR, 144, 1, 1, 0,0,0,0, "$144 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 2.00f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C26[] = {
 {C_VAR, 6, 1, 1, 0,0,0,0, "$6 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 428.1900f, 608.5970f, 11.7410f, 2.00f, "00F6:   player $2 0 428.19 608.597 11.741 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C27[] = {
 {C_VAR, 147, 1, 1, 0,0,0,0, "$147 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 428.1900f, 608.5970f, 11.7410f, 2.00f, "00F6:   player $2 0 428.19 608.597 11.741 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C28[] = {
 {C_VAR, 148, 1, 1, 0,0,0,0, "$148 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 268.4880f, 42.5920f, 10.0660f, 2.00f, "00F6:   player $2 0 268.488 42.592 10.066 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C29[] = {
 {C_VAR, 149, 1, 1, 0,0,0,0, "$149 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 268.4880f, 42.5920f, 10.0660f, 2.00f, "00F6:   player $2 0 268.488 42.592 10.066 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C30[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,191, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #PCJ600"},
 {C_VAR, 1142, 0, 0, 0,0,0,0, "$1142 == 0 // integer values"},
 {C_POS, 0,0,0, -111.2700f, -1590.1000f, 0.0000f, 3.00f, "00E3:   player $2 0 -111.27 -1590.1 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C31[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,187, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #CADDY"},
 {C_VAR, 1141, 0, 0, 0,0,0,0, "$1141 == 0 // integer values"},
 {C_POS, 0,0,0, 105.8470f, 283.0190f, 0.0000f, 3.00f, "00E3:   player $2 0 105.847 283.019 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C32[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,198, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #SANCHEZ"},
 {C_VAR, 1143, 0, 0, 0,0,0,0, "$1143 == 0 // integer values"},
 {C_POS, 0,0,0, -995.0610f, -1244.5820f, 0.0000f, 5.00f, "00E3:   player $2 0 -995.061 -1244.582 radius 5.0 5.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C33[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,192, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #FAGGIO"},
 {C_VAR, 1139, 0, 0, 0,0,0,0, "$1139 == 0 // integer values"},
 {C_POS, 0,0,0, -182.0910f, -433.1610f, 0.0000f, 3.00f, "00E3:   player $2 0 -182.091 -433.161 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C34[] = {
 {C_VAR, 284, 1, 1, 0,0,0,0, "$284 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C35[] = {
 {C_VAR, 285, 1, 1, 0,0,0,0, "$285 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C36[] = {
 {C_VAR, 286, 1, 1, 0,0,0,0, "$286 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C37[] = {
 {C_VAR, 157, 1, 1, 0,0,0,0, "$157 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 75.0050f, 1091.4060f, 17.7790f, 2.00f, "00F6:   player $2 0 75.005 1091.406 17.779 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C38[] = {
 {C_VAR, 138, 1, 1, 0,0,0,0, "$138 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 193.5160f, -1010.7140f, 10.4940f, 1.20f, "00F6:   player $2 0 193.516 -1010.714 10.494 radius 1.2 1.2 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C39[] = {
 {C_VAR, 156, 1, 1, 0,0,0,0, "$156 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C40[] = {
 {C_VAR, 155, 1, 1, 0,0,0,0, "$155 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C41[] = {
 {C_VAR, 95, 1, 1, 0,0,0,0, "$95 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 117.5840f, -825.7370f, 9.4820f, 2.00f, "00F6:   player $2 0 117.584 -825.737 9.482 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C42[] = {
 {C_VAR, 96, 1, 1, 0,0,0,0, "$96 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1461.8560f, -828.7370f, 14.8910f, 2.00f, "00F6:   player $2 0 -1461.856 -828.737 14.891 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C43[] = {
 {C_VAR, 97, 1, 1, 0,0,0,0, "$97 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1461.8560f, -828.7370f, 14.8910f, 2.00f, "00F6:   player $2 0 -1461.856 -828.737 14.891 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C44[] = {
 {C_VAR, 121, 1, 1, 0,0,0,0, "$121 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 391.0110f, -479.7330f, 12.3620f, 2.00f, "00F6:   player $2 0 391.011 -479.733 12.362 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C45[] = {
 {C_VAR, 122, 1, 1, 0,0,0,0, "$122 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 391.0110f, -479.7330f, 12.3620f, 2.00f, "00F6:   player $2 0 391.011 -479.733 12.362 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C46[] = {
 {C_VAR, 123, 1, 1, 0,0,0,0, "$123 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.5670f, -552.7850f, 18.5930f, 2.00f, "00F6:   player $2 0 -378.567 -552.785 18.593 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C47[] = {
 {C_VAR, 110, 1, 1, 0,0,0,0, "$110 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 492.9060f, -79.5710f, 10.5030f, 2.00f, "00F6:   player $2 0 492.906 -79.571 10.503 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 111, 2, 21, 0,0,0,0, "$111 > 21 // integer values"},
 {C_VAR, 111, 2, 2, 0,0,0,0, "not $111 > 2 // integer values"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C48[] = {
 {C_VAR, 113, 1, 1, 0,0,0,0, "$113 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -920.6320f, -328.5820f, 13.3990f, 2.00f, "00F6:   player $2 0 -920.632 -328.582 13.399 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C49[] = {
 {C_VAR, 114, 1, 1, 0,0,0,0, "$114 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -920.6320f, -328.5820f, 13.3990f, 2.00f, "00F6:   player $2 0 -920.632 -328.582 13.399 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C50[] = {
 {C_VAR, 115, 1, 1, 0,0,0,0, "$115 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -874.6050f, 1159.3920f, 10.1970f, 2.00f, "00F6:   player $2 0 -874.605 1159.392 10.197 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C51[] = {
 {C_VAR, 116, 1, 1, 0,0,0,0, "$116 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -875.4130f, 1159.4040f, 11.2300f, 2.00f, "00F6:   player $2 0 -875.413 1159.404 11.23 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C52[] = {
 {C_VAR, 147, 1, 1, 0,0,0,0, "$147 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -378.3000f, -579.8000f, 24.5000f, 2.00f, "00F6:   player $2 0 -378.3 -579.8 24.5 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_MONEY, 0,0,1000, 0,0,0,0, "Player.Money($2) > 1000"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C53[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 102, 0, 0, 0,0,0,0, "$102 == 0 // integer values"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_OTHER, 0,0,0, 0,0,0,0, "Pickup.Picked_up($103)"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C54[] = {
 {C_VAR, 92, 1, 1, 0,0,0,0, "$92 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -63.0110f, 933.2650f, 9.9590f, 2.00f, "00F6:   player $2 0 -63.011 933.265 9.959 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C55[] = {
 {C_VAR, 94, 1, 1, 0,0,0,0, "$94 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -67.7900f, 932.3090f, 10.9590f, 2.00f, "00F6:   player $2 0 -67.79 932.309 10.959 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C56[] = {
 {C_VAR, 118, 1, 1, 0,0,0,0, "$118 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 391.1030f, 1124.2470f, 18.8190f, 2.00f, "00F6:   player $2 0 391.103 1124.247 18.819 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C57[] = {
 {C_OTHER, 0,0,0, 0,0,0,0, "00E9:   player $2 0 $84 radius 250.0 250.0"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00E9:   player $2 0 $84 radius 1.0 1.0"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00E1:   player 0 pressed_button 15"},
 {C_OTHER, 0,0,0, 0,0,0,0, "not Player.WantedLevel($2) > 2"},
 {C_OTHER, 0,0,0, 0,0,0,0, "0548:   unknown_player $2 near_peds #COP or #SWAT radius 20.0 20.0 10.0"},
 {C_VAR, 87, 0, 0, 0,0,0,0, "$87 == 0 // integer values"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_POS, 0,0,0, -366.8780f, -615.9240f, 9.4320f, 1.80f, "00F6:   player $2 0 -366.878 -615.924 9.432 radius 1.4 1.8 1.5"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C58[] = {
 {C_VAR, 93, 1, 1, 0,0,0,0, "$93 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 97.8310f, -1472.5970f, 9.4510f, 2.00f, "00F6:   player $2 0 97.831 -1472.597 9.451 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C59[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00E1:   player 0 pressed_button 19"},
 {C_POS, 0,0,0, -1020.6030f, -504.0190f, 14.3625f, 282.27f, "0057:   player $2 0 -1254.965 -346.688 8.635 -786.241 -661.35 20.09"},
 {C_VAR, 54, 1, 1, 0,0,0,0, "not $54 == 1 // integer values"},
 {C_OTHER, 0,0,0, 0,0,0,0, "00E1:   player 0 pressed_button 19"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C60[] = {
 {C_VAR, 162, 1, 1, 0,0,0,0, "$162 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 75.0000f, 1089.0000f, 17.7000f, 2.00f, "00F6:   player $2 0 75.0 1089.0 17.7 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C61[] = {
 {C_VAR, 62, 1, 1, 0,0,0,0, "$62 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -708.8470f, -1265.5740f, 10.0900f, 2.00f, "00F6:   player $2 0 -708.847 -1265.574 10.09 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C62[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1154.6580f, -1342.0210f, 10.2300f, 2.00f, "00F6:   player $2 0 -1154.658 -1342.021 10.23 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C63[] = {
 {C_VAR, 63, 1, 1, 0,0,0,0, "$63 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -985.7660f, -1255.3330f, 10.2000f, 2.00f, "00F6:   player $2 0 -985.766 -1255.333 10.2 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C66[] = {
 {C_VAR, 288, 1, 1, 0,0,0,0, "$288 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1097.6090f, 341.8480f, 10.2820f, 2.00f, "00F6:   player $2 0 -1097.609 341.848 10.282 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C67[] = {
 {C_VAR, 289, 1, 1, 0,0,0,0, "$289 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -1097.6090f, 341.8480f, 10.2820f, 2.00f, "00F6:   player $2 0 -1097.609 341.848 10.282 radius 1.5 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C68[] = {
 {C_VAR, 163, 1, 1, 0,0,0,0, "$163 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 500.0780f, -45.0850f, 9.0830f, 1.00f, "00F9:   player $2 stopped 0 500.078 -45.085 9.083 radius 1.0 1.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C70[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,197, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #OCEANIC"},
 {C_VAR, 1145, 0, 0, 0,0,0,0, "$1145 == 0 // integer values"},
 {C_POS, 0,0,0, 232.5620f, -1247.4720f, 0.0000f, 3.00f, "00E3:   player $2 0 232.562 -1247.472 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C71[] = {
 {C_VAR, 1278, 1, 1, 0,0,0,0, "$1278 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 216.1490f, -1286.9920f, 11.1050f, 2.00f, "00F6:   player $2 0 216.149 -1286.992 11.105 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C72[] = {
 {C_VAR, 1279, 1, 1, 0,0,0,0, "$1279 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 216.1490f, -1286.9920f, 11.1050f, 2.00f, "00F6:   player $2 0 216.149 -1286.992 11.105 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C73[] = {
 {C_VAR, 1280, 1, 1, 0,0,0,0, "$1280 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 216.1490f, -1286.9920f, 11.1050f, 2.00f, "00F6:   player $2 0 216.149 -1286.992 11.105 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C74[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,170, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #RUMPO"},
 {C_VAR, 1147, 0, 0, 0,0,0,0, "$1147 == 0 // integer values"},
 {C_POS, 0,0,0, 416.7360f, -641.3630f, 0.0000f, 3.00f, "00E3:   player $2 0 416.736 -641.363 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C75[] = {
 {C_VAR, 1282, 1, 1, 0,0,0,0, "$1282 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 440.7870f, -623.6420f, 10.0900f, 2.00f, "00F6:   player $2 0 440.787 -623.642 10.09 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C76[] = {
 {C_VAR, 1283, 1, 1, 0,0,0,0, "$1283 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 440.7870f, -623.6420f, 10.0900f, 2.00f, "00F6:   player $2 0 440.787 -623.642 10.09 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C77[] = {
 {C_VAR, 1284, 1, 1, 0,0,0,0, "$1284 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 440.7870f, -623.6420f, 10.0900f, 2.00f, "00F6:   player $2 0 440.787 -623.642 10.09 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C78[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_INCAR, 0,0,0, 0,0,0,0, "00E0:   player $2 driving"},
 {C_VAR, 1145, 0, 0, 0,0,0,0, "$1145 == 0 // integer values"},
 {C_POS, 0,0,0, -171.0820f, -1214.2890f, 0.0000f, 3.00f, "00E3:   player $2 0 -171.082 -1214.289 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C79[] = {
 {C_VAR, 1286, 1, 1, 0,0,0,0, "$1286 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -143.9300f, -1144.4840f, 12.5070f, 2.00f, "00F6:   player $2 0 -143.93 -1144.484 12.507 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C80[] = {
 {C_VAR, 1287, 1, 1, 0,0,0,0, "$1287 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -143.9300f, -1144.4840f, 12.5070f, 2.00f, "00F6:   player $2 0 -143.93 -1144.484 12.507 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C81[] = {
 {C_VAR, 1288, 1, 1, 0,0,0,0, "$1288 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -143.9300f, -1144.4840f, 12.5070f, 2.00f, "00F6:   player $2 0 -143.93 -1144.484 12.507 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C82[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,198, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #SANCHEZ"},
 {C_VAR, 1149, 0, 0, 0,0,0,0, "$1149 == 0 // integer values"},
 {C_POS, 0,0,0, 578.6910f, 1015.9210f, 0.0000f, 3.00f, "00E3:   player $2 0 578.691 1015.921 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C83[] = {
 {C_VAR, 1290, 1, 1, 0,0,0,0, "$1290 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 550.3420f, 990.8030f, 20.0710f, 2.00f, "00F6:   player $2 0 550.342 990.803 20.071 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C84[] = {
 {C_VAR, 1291, 1, 1, 0,0,0,0, "$1291 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 550.3420f, 990.8030f, 20.0710f, 2.00f, "00F6:   player $2 0 550.342 990.803 20.071 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C85[] = {
 {C_VAR, 1292, 1, 1, 0,0,0,0, "$1292 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, 550.3420f, 990.8030f, 20.0710f, 2.00f, "00F6:   player $2 0 550.342 990.803 20.071 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C86[] = {
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_VEHICLE, 0,0,151, 0,0,0,0, "00DE:   player $2 driving_vehicle_type #WASHING"},
 {C_VAR, 1148, 0, 0, 0,0,0,0, "$1148 == 0 // integer values"},
 {C_POS, 0,0,0, -976.9400f, -1138.1790f, 0.0000f, 3.00f, "00E3:   player $2 0 -976.94 -1138.179 radius 3.0 3.0"},
 {C_INCAR, 0,0,0, 0,0,0,0, "0443:   player $2 in_a_car"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C87[] = {
 {C_VAR, 1298, 1, 1, 0,0,0,0, "$1298 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -958.7660f, -1156.5060f, 14.0870f, 2.00f, "00F6:   player $2 1 -958.766 -1156.506 14.087 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C88[] = {
 {C_VAR, 1299, 1, 1, 0,0,0,0, "$1299 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -958.7660f, -1156.5060f, 14.0870f, 2.00f, "00F6:   player $2 1 -958.766 -1156.506 14.087 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C89[] = {
 {C_VAR, 1300, 1, 1, 0,0,0,0, "$1300 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -958.7660f, -1156.5060f, 14.0870f, 2.00f, "00F6:   player $2 1 -958.766 -1156.506 14.087 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C91[] = {
 {C_VAR, 1294, 1, 1, 0,0,0,0, "$1294 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -752.5810f, 509.9790f, 10.1200f, 2.00f, "00F6:   player $2 0 -752.581 509.979 10.12 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C92[] = {
 {C_VAR, 1295, 1, 1, 0,0,0,0, "$1295 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -752.5810f, 509.9790f, 10.1200f, 2.00f, "00F6:   player $2 0 -752.581 509.979 10.12 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};
static const Cond C93[] = {
 {C_VAR, 1296, 1, 1, 0,0,0,0, "$1296 == 1 // integer values"},
 {C_DEFINED, 0,0,0, 0,0,0,0, "Player.Defined"},
 {C_POS, 0,0,0, -752.5810f, 509.9790f, 10.1200f, 2.00f, "00F6:   player $2 0 -752.581 509.979 10.12 radius 2.0 2.0 2.0"},
 {C_VAR, 313, 0, 0, 0,0,0,0, "$313 == 0 // integer values"},
 {C_CONTROLLABLE, 0,0,0, 0,0,0,0, "Player.Controllable"},
 {C_VAR, 236, 0, 1, 0,0,0,0, "остров/мост: main.txt L9542 PASSED_COK2_PHNOM_PENH_86"},
};

static const Entry TABLE[] = {
 {2, "An Old Friend", 201.5030f, -1011.7900f, 12.0712f, 4, 2.00f, C2, 5, "main.txt L1714, блок L1688, маркер L30219"},
 {3, "The Party", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C3, 5, "main.txt L1744, блок L1719, маркер L31591"},
 {4, "Back Alley Brawl", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C4, 5, "main.txt L1804, блок L1779, маркер L31591"},
 {5, "Jury Fury", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C5, 5, "main.txt L1834, блок L1809, маркер L31591"},
 {6, "Riot", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C6, 2, "main.txt L1929, блок L1894, маркер L31591"},
 {7, "Treacherous Swine", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C7, 5, "main.txt L1958, блок L1934, маркер L31591"},
 {8, "Mall Shootout", 428.1900f, 608.5970f, 11.7410f, -1, 2.00f, C8, 5, "main.txt L1987, блок L1963"},
 {9, "Guardian Angels", -1194.0600f, -420.2750f, 9.9650f, 5, 2.00f, C9, 5, "main.txt L2016, блок L1992, маркер L33349"},
 {10, "Sir, Yes Sir!", -1194.0600f, -420.2750f, 9.9650f, 5, 2.00f, C10, 5, "main.txt L2045, блок L2021, маркер L33349"},
 {11, "All Hands On Deck!", -1194.0600f, -420.2750f, 9.9650f, 5, 2.00f, C11, 5, "main.txt L2074, блок L2050, маркер L33349"},
 {12, "The Chase", -1194.0600f, -420.2750f, 9.9650f, 5, 2.00f, C12, 5, "main.txt L2103, блок L2079, маркер L33349"},
 {13, "Phnom Penh '86", -974.4260f, 266.5630f, 10.2820f, 5, 2.00f, C13, 6, "main.txt L2133, блок L2108, маркер L37787"},
 {14, "The Fastest Boat", -1194.0600f, -420.2750f, 9.9650f, 5, 2.00f, C14, 6, "main.txt L2162, блок L2138, маркер L33349"},
 {15, "Supply & Demand", -1170.0280f, -606.9430f, 10.6600f, 6, 2.00f, C15, 6, "main.txt L2195, блок L2171, маркер L2168"},
 {16, "Rub Out", -1170.0280f, -606.9430f, 10.6600f, 6, 2.50f, C16, 6, "main.txt L2224, блок L2200, маркер L2168"},
 {17, "Death Row", -1170.0280f, -606.9430f, 10.6600f, 6, 2.00f, C17, 6, "main.txt L2253, блок L2229, маркер L2168"},
 {18, "Four Iron", -1170.0280f, -606.9430f, 10.6600f, 6, 2.00f, C18, 6, "main.txt L2282, блок L2258, маркер L2168"},
 {19, "Demolition Man", -1169.2270f, -622.9100f, 10.8470f, -1, 2.00f, C19, 6, "main.txt L2313, блок L2290"},
 {20, "Two Bit Hit", -1170.0280f, -606.9430f, 10.6600f, 6, 2.00f, C20, 6, "main.txt L2342, блок L2318, маркер L2168"},
 {21, "No Escape?", -1170.0280f, -606.9430f, 10.6600f, 6, 2.00f, C21, 6, "main.txt L2371, блок L2347, маркер L2168"},
 {22, "The Shootist", 268.4880f, 42.5920f, 10.0660f, 11, 2.00f, C22, 6, "main.txt L2400, блок L2376, маркер L50047"},
 {23, "The Driver", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C23, 6, "main.txt L2429, блок L2405, маркер L31591"},
 {26, "Boomshine Saigon", 428.1900f, 608.5970f, 11.7410f, -1, 2.00f, C26, 6, "main.txt L2518, блок L2494"},
 {27, "Recruitment Drive", 428.1900f, 608.5970f, 11.7410f, -1, 2.00f, C27, 6, "main.txt L2547, блок L2523"},
 {28, "Dildo Dodo", 268.4880f, 42.5920f, 10.0660f, 11, 2.00f, C28, 6, "main.txt L2459, блок L2435, маркер L50047"},
 {29, "Martha's Mug Shot", 268.4880f, 42.5920f, 10.0660f, 11, 2.00f, C29, 6, "main.txt L2576, блок L2552, маркер L50047"},
 {30, "G-spotlight", -111.2700f, -1590.1000f, 0.0000f, -1, 3.00f, C30, 7, "main.txt L26708, блок L26682"},
 {31, "Shakedown", 105.8470f, 283.0190f, 0.0000f, -1, 3.00f, C31, 7, "main.txt L26665, блок L26639"},
 {32, "Bar Brawl", -995.0610f, -1244.5820f, 0.0000f, -1, 5.00f, C32, 7, "main.txt L26751, блок L26725"},
 {33, "Cop Land", -182.0910f, -433.1610f, 0.0000f, -1, 3.00f, C33, 7, "main.txt L26622, блок L26596"},
 {34, "Spilling the Beans", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C34, 6, "main.txt L2752, блок L2728"},
 {35, "Hit the Courier", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C35, 6, "main.txt L2781, блок L2757"},
 {36, "Printworks Buy", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C36, 6, "main.txt L2810, блок L2786"},
 {37, "Sunshine Autos", 75.0050f, 1091.4060f, 17.7790f, 8, 2.00f, C37, 6, "main.txt L2955, блок L2931, маркер L2581"},
 {38, "Interglobal Films Buy", 193.5160f, -1010.7140f, 10.4940f, 4, 2.00f, C38, 6, "main.txt L1774, блок L1749, маркер L31591"},
 {39, "Cherry Popper Icecreams Buy", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C39, 6, "main.txt L2839, блок L2815"},
 {40, "Kaufman Cabs Buy", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C40, 6, "main.txt L2723, блок L2699"},
 {41, "Malibu Club Buy", 117.5840f, -825.7370f, 9.4820f, -1, 2.00f, C41, 6, "main.txt L950, блок L926"},
 {42, "The Boatyard Buy", -1461.8560f, -828.7370f, 14.8910f, -1, 2.00f, C42, 6, "main.txt L979, блок L955"},
 {43, "Pole Position Club Buy", -1461.8560f, -828.7370f, 14.8910f, -1, 2.00f, C43, 6, "main.txt L1008, блок L984"},
 {44, "El Swanko Casa Buy", 391.0110f, -479.7330f, 12.3620f, -1, 2.00f, C44, 6, "main.txt L1451, блок L1427"},
 {45, "Links View Apartment Buy", 391.0110f, -479.7330f, 12.3620f, -1, 2.00f, C45, 6, "main.txt L1480, блок L1456"},
 {46, "Hyman Condo Buy", -378.5670f, -552.7850f, 18.5930f, -1, 2.00f, C46, 6, "main.txt L1509, блок L1485"},
 {47, "Ocean Heighs Aprt. Buy", 492.9060f, -79.5710f, 10.5030f, -1, 2.00f, C47, 8, "main.txt L1186, блок L1157"},
 {48, "1102 Washington Street Buy", -920.6320f, -328.5820f, 13.3990f, -1, 2.00f, C48, 6, "main.txt L1219, блок L1195"},
 {49, "Vice Point Buy", -920.6320f, -328.5820f, 13.3990f, -1, 2.00f, C49, 6, "main.txt L1248, блок L1224"},
 {50, "Skumole Shack Buy", -874.6050f, 1159.3920f, 10.1970f, -1, 2.00f, C50, 6, "main.txt L1277, блок L1253"},
 {51, "Cap the Collector", -875.4130f, 1159.4040f, 11.2300f, -1, 2.00f, C51, 6, "main.txt L1306, блок L1282"},
 {52, "Keep your Friends Close...", -378.3000f, -579.8000f, 24.5000f, -1, 2.00f, C52, 7, "main.txt L3044, блок L3018"},
 {53, "Alloy Wheels of Steel", -1461.8560f, -828.7370f, 14.8910f, -1, 2.00f, C53, 5, "main.txt L1074, блок L1061"},
 {54, "Messing with the Man", -63.0110f, 933.2650f, 9.9590f, -1, 2.00f, C54, 6, "main.txt L863, блок L839"},
 {55, "Hog Tied", -67.7900f, 932.3090f, 10.9590f, -1, 2.00f, C55, 6, "main.txt L921, блок L897"},
 {56, "Stunt Boat Challenge", 391.1030f, 1124.2470f, 18.8190f, -1, 2.00f, C56, 6, "main.txt L1364, блок L1340"},
 {57, "Cannon Fodder", -366.8780f, -615.9240f, 9.4320f, 3, 2.00f, C57, 9, "main.txt L800, блок L416, маркер L789"},
 {58, "Naval Engagement", 97.8310f, -1472.5970f, 9.4510f, -1, 2.00f, C58, 6, "main.txt L892, блок L868"},
 {59, "Trojan Voodoo", -1020.6030f, -504.0190f, 14.3625f, -1, 282.27f, C59, 7, "main.txt L334, блок L300"},
 {60, "Juju Scramble", 75.0000f, 1089.0000f, 17.7000f, -1, 2.00f, C60, 6, "main.txt L3149, блок L3125"},
 {61, "Bombs Away!", -708.8470f, -1265.5740f, 10.0900f, -1, 2.00f, C61, 6, "main.txt L380, блок L356"},
 {62, "Dirty Lickin's", -1154.6580f, -1342.0210f, 10.2300f, -1, 2.00f, C62, 5, "main.txt L351, блок L337"},
 {63, "Love Juice", -985.7660f, -1255.3330f, 10.2000f, -1, 2.00f, C63, 6, "main.txt L409, блок L385"},
 {66, "Weapon Range", -1097.6090f, 341.8480f, 10.2820f, -1, 2.00f, C66, 6, "main.txt L2897, блок L2873"},
 {67, "Road Kill", -1097.6090f, 341.8480f, 10.2820f, -1, 2.00f, C67, 6, "main.txt L2926, блок L2902"},
 {68, "Waste the Wife", 500.0780f, -45.0850f, 9.0830f, -1, 2.00f, C68, 6, "main.txt L3193, блок L3155"},
 {70, "Check Out at the Check In", 232.5620f, -1247.4720f, 0.0000f, -1, 3.00f, C70, 7, "main.txt L26791, блок L26765"},
 {71, "Loose Ends", 216.1490f, -1286.9920f, 11.1050f, -1, 2.00f, C71, 6, "main.txt L27755, блок L27732"},
 {72, "V.I.P.", 216.1490f, -1286.9920f, 11.1050f, -1, 2.00f, C72, 6, "main.txt L27791, блок L27768"},
 {73, "Friendly Rivalry", 216.1490f, -1286.9920f, 11.1050f, -1, 2.00f, C73, 6, "main.txt L27827, блок L27804"},
 {74, "Cabmaggedon", 416.7360f, -641.3630f, 0.0000f, -1, 3.00f, C74, 7, "main.txt L26871, блок L26845"},
 {75, "TAXI DRIVER", 440.7870f, -623.6420f, 10.0900f, -1, 2.00f, C75, 6, "main.txt L27867, блок L27844"},
 {76, "PARAMEDIC", 440.7870f, -623.6420f, 10.0900f, -1, 2.00f, C76, 6, "main.txt L27903, блок L27880"},
 {77, "FIREFIGHTER", 440.7870f, -623.6420f, 10.0900f, -1, 2.00f, C77, 6, "main.txt L27939, блок L27916"},
 {78, "VIGILANTE", -171.0820f, -1214.2890f, 0.0000f, -1, 3.00f, C78, 7, "main.txt L26831, блок L26805"},
 {79, "HOTRING", -143.9300f, -1144.4840f, 12.5070f, -1, 2.00f, C79, 6, "main.txt L27975, блок L27952"},
 {80, "BLOODRING", -143.9300f, -1144.4840f, 12.5070f, -1, 2.00f, C80, 6, "main.txt L28011, блок L27988"},
 {81, "DIRTRING", -143.9300f, -1144.4840f, 12.5070f, -1, 2.00f, C81, 6, "main.txt L28047, блок L28024"},
 {82, "Sunshine Autos Races", 578.6910f, 1015.9210f, 0.0000f, -1, 3.00f, C82, 7, "main.txt L26951, блок L26925"},
 {83, "Distribution", 550.3420f, 990.8030f, 20.0710f, -1, 2.00f, C83, 6, "main.txt L28087, блок L28064"},
 {84, "Downtown Chopper Checkpoint", 550.3420f, 990.8030f, 20.0710f, -1, 2.00f, C84, 6, "main.txt L28123, блок L28100"},
 {85, "Ocean Beach Chopper Checkpoint", 550.3420f, 990.8030f, 20.0710f, -1, 2.00f, C85, 6, "main.txt L28159, блок L28136"},
 {86, "Vice Point Chopper Checkpoint", -976.9400f, -1138.1790f, 0.0000f, -1, 3.00f, C86, 7, "main.txt L26911, блок L26885"},
 {87, "Little Haiti Chopper Checkpoint", -958.7660f, -1156.5060f, 14.0870f, -1, 2.00f, C87, 6, "main.txt L28306, блок L28283"},
 {88, "Trial by Dirt", -958.7660f, -1156.5060f, 14.0870f, -1, 2.00f, C88, 6, "main.txt L28342, блок L28319"},
 {89, "Test Track", -958.7660f, -1156.5060f, 14.0870f, -1, 2.00f, C89, 6, "main.txt L28378, блок L28355"},
 {91, "Cone Crazy", -752.5810f, 509.9790f, 10.1200f, -1, 2.00f, C91, 6, "main.txt L28194, блок L28171"},
 {92, "PIZZA BOY", -752.5810f, 509.9790f, 10.1200f, -1, 2.00f, C92, 6, "main.txt L28230, блок L28207"},
 {93, "RC Raider Pickup", -752.5810f, 509.9790f, 10.1200f, -1, 2.00f, C93, 6, "main.txt L28266, блок L28243"},
};
static const int TABLE_N = sizeof(TABLE)/sizeof(TABLE[0]);
} // namespace ma_mm

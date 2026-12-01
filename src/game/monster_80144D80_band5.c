/* Band of game/monster_80144D80.s: .text 0x80146AE4-0x80146B10 (3 functions). */

extern int lbl_80367AF8;

int fn_80146AE4(void) {
    return lbl_80367AF8 & 1;
}

void fn_80146AF0(void) {
    lbl_80367AF8 &= ~1;
}

void fn_80146B00(void) {
    lbl_80367AF8 |= 1;
}

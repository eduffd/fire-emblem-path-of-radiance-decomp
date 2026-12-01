/* Band of game/monster_8017762C.s: .text 0x80177AD4-0x80177B10. */

extern void fn_8000E0E4(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80177AD4(void) {
    fn_8000E0E4(&lbl_80278080[0x4ed]);
}

void* fn_80177B00(void) {
    return &lbl_80278080[0x4f6];
}

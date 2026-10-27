/* Two-function band of game/monster_80174208.s: .text 0x8017754C-0x80177588. */

extern void fn_8000E0E4(void*);

extern unsigned char lbl_80278080[0x101];

void fn_8017754C(void) {
    fn_8000E0E4(&lbl_80278080[0x4b9]);
}

void* fn_80177578(void) {
    return &lbl_80278080[0x4c3];
}

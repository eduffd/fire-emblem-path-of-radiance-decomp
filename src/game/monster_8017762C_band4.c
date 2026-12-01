/* Band of game/monster_8017762C.s: .text 0x8017807C-0x801780B8. */

extern void fn_8000E0E4(void*);

extern unsigned char lbl_80278080[0x101];

void fn_8017807C(void) {
    fn_8000E0E4(&lbl_80278080[0x54d]);
}

void* fn_801780A8(void) {
    return &lbl_80278080[0x55b];
}

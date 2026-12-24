/* Band of game/monster_8017762C.s: .text 0x80179594-0x801795D0. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80179594(void) {
    ResolveMessageText(&lbl_80278080[0x690]);
}

void* fn_801795C0(void) {
    return &lbl_80278080[0x69a];
}

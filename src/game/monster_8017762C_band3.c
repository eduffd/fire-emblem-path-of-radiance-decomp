/* Band of game/monster_8017762C.s: .text 0x80177E48-0x80177E84. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80177E48(void) {
    ResolveMessageText(&lbl_80278080[0x52d]);
}

void* fn_80177E74(void) {
    return &lbl_80278080[0x538];
}

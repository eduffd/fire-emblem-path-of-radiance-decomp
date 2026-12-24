/* Band of game/monster_8017762C.s: .text 0x80177C78-0x80177CB4. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80177C78(void) {
    ResolveMessageText(&lbl_80278080[0x50a]);
}

void* fn_80177CA4(void) {
    return &lbl_80278080[0x516];
}

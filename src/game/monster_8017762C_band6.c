/* Band of game/monster_8017762C.s: .text 0x8017849C-0x801784D8. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_8017849C(void) {
    ResolveMessageText(&lbl_80278080[0x59e]);
}

void* fn_801784C8(void) {
    return &lbl_80278080[0x5a7];
}

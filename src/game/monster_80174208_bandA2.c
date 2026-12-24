/* Two-function band of game/monster_80174208.s: .text 0x801774A8-0x801774E4. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_801774A8(void) {
    ResolveMessageText(&lbl_80278080[0x4a5]);
}

void* fn_801774D4(void) {
    return &lbl_80278080[0x4af];
}

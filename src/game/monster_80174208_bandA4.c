/* Two-function band of game/monster_80174208.s: .text 0x801775F0-0x8017762C. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_801775F0(void) {
    ResolveMessageText(&lbl_80278080[0x4cd]);
}

void* fn_8017761C(void) {
    return &lbl_80278080[0x4d7];
}

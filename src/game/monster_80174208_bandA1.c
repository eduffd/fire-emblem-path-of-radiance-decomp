/* Two-function band of game/monster_80174208.s: .text 0x80177404-0x80177440. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80177404(void) {
    ResolveMessageText(&lbl_80278080[0x491]);
}

void* fn_80177430(void) {
    return &lbl_80278080[0x49b];
}

/* Band of game/monster_8017762C.s: .text 0x80178350-0x8017838C. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80178350(void) {
    ResolveMessageText(&lbl_80278080[0x58d]);
}

void* fn_8017837C(void) {
    return &lbl_80278080[0x596];
}

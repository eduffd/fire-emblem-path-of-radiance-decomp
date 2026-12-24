/* Band of game/monster_8017762C.s: .text 0x80178628-0x8017866C. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80178628(void) {
    ResolveMessageText(&lbl_80278080[0x5c0]);
}

void* fn_80178654(void) {
    return &lbl_80278080[0x5cb];
}

int fn_80178664(void) {
    return 0;
}

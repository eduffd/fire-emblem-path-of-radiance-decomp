/* Band of game/monster_8017762C.s: .text 0x80179248-0x80179284. */

extern void ResolveMessageText(void*);

extern unsigned char lbl_80278080[0x101];

void fn_80179248(void) {
    ResolveMessageText(&lbl_80278080[0x66a]);
}

void* fn_80179274(void) {
    return &lbl_80278080[0x674];
}

/* Band of game/monster_800BCAEC.s: .text 0x800BD5AC-0x800BD638. */

extern unsigned char lbl_802CA264[];

extern void* fn_80016BDC(void);
extern void fn_80015680(void* arg0);

unsigned char fn_800BD5AC(void) {
    void* p = fn_80016BDC();
    if (p == 0) {
        return 0;
    }
    return *(unsigned char*)((char*)p + 0x198);
}

void fn_800BD5E0(int arg0) {
    fn_80015680(lbl_802CA264 + arg0 * 0xC);
}

unsigned char fn_800BD610(int arg0) {
    void* p = *(void**)(lbl_802CA264 + arg0 * 0xC);
    if (p == 0) {
        return 0;
    }
    return *(unsigned char*)((char*)p + 0x198);
}

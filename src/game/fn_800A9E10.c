/* fn_800A9E10 of game/monster_800A9E10.s: .text 0x800A9E10-0x800A9EA0. */

extern void* lbl_80367240;
extern unsigned int fn_80019ED0(int);

int fn_800A9E10(int arg0) {
    void* p = lbl_80367240;
    int flags = *(int*)((char*)p + 0x10);
    int delta;
    if (flags & 0x1000001) {
        delta = -1;
    }
    if (flags & 0x2000002) {
        delta = 1;
    }
    if (fn_80019ED0(*(signed char*)((char*)arg0 + 4) + delta) == 0) {
        return 0;
    }
    *(unsigned char*)((char*)arg0 + 4) = *(unsigned char*)((char*)arg0 + 4) + delta;
    return 0;
}

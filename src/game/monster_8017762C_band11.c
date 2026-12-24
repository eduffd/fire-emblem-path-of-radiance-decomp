/* Band of game/monster_8017762C.s: .text 0x80177B10-0x80177BA8. */

extern unsigned char fn_80091F70(void*, void*);

extern unsigned char BMapMenuState[0x18];

unsigned char fn_80177B10(void) {
    char* p;
    void* base;
    unsigned char found;
    int i;
    int res;

    base = *(void**)BMapMenuState;
    p = (char*)base;
    found = 0;
    for (i = 0; i < 4; i++) {
        void* e = *(void**)(p + 0x1ec);
        if (e == 0) {
            break;
        }
        if (fn_80091F70(base, e) != 0) {
            found = 1;
            break;
        }
        p += 8;
    }
    res = 2;
    if (found != 0) {
        res = 0;
    }
    return res;
}

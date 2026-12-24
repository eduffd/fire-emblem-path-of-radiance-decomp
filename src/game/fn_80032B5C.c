/* fn_80032B5C (52B, .text 0x80032B5C-0x80032B90) carved from game/map_80032B5C.s.
   Head of the claim: the two float functions behind it (fn_80032B90, fn_80032C80,
   7 float instructions each) stay asm — dance class. */

extern unsigned char BMapMenuState[0x18];

int fn_80032B5C(void* arg0, void* arg1) {
    void* p;
    unsigned char* w;
    unsigned char v0;
    unsigned char v1;
    int result;

    p = *(void**)((char*)arg1 + 0x40);
    if (p == 0) {
        result = 0x10;
    } else {
        w = BMapMenuState;
        v0 = *(unsigned char*)p;
        v1 = *(unsigned char*)((char*)p + 1);
        result = 5;
        w[0xf] = v0;
        w[0x10] = v1;
    }
    return result;
}

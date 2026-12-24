/* Band 0x80032F50-0x80033080 (332B, 4 fns) from game/map_8002F770.s.
   Tail band: a wrapper fn_80037D54 call, a four-way dispatch over the work
   pointer at work+0x40, a bare fn_8004A224 call, and a fn_8001D818 setter
   seeded from the lbl_802695F0 key table. */

extern unsigned char BMapMenuState[0x18];
extern char lbl_802695F0[];
extern char lbl_80367278[8];

extern void fn_80037D54(void* arg0);
extern void* fn_8002F740(void* arg0);
extern int fn_8002F480(void* arg0, void* arg1);
extern void fn_8004A224(void);
extern void* fn_80019E04(char* arg0);
extern void fn_8001D818(char* arg0, void* arg1);

void fn_80032F50(void) {
    fn_80037D54(*(void**)BMapMenuState);
}

int fn_80032F7C(void* arg0, void* arg1) {
    int result;
    void* p;
    unsigned char* w;
    unsigned char v0;
    unsigned char v1;

    p = *(void**)((char*)arg1 + 0x40);
    if (p == 0) {
        result = 0x10;
    } else if (fn_8002F740(p) != 0) {
        result = fn_8002F480(arg0, arg1);
    } else if (*(unsigned char*)((char*)p + 3) != 0) {
        w = BMapMenuState;
        v0 = *(unsigned char*)p;
        v1 = *(unsigned char*)((char*)p + 1);
        result = 5;
        w[0xf] = v0;
        w[0x10] = v1;
        *(unsigned int*)(w + 4) = 0;
    } else {
        result = 0;
    }
    return result;
}

void fn_80033024(void) {
    fn_8004A224();
}

char* fn_80033044(void) {
    fn_8001D818(lbl_80367278, fn_80019E04(lbl_802695F0 + 0xE5));
    return lbl_80367278;
}

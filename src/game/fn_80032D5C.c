/* fn_80032D5C (88B, .text 0x80032D5C-0x80032DB4) carved from game/map_80032D5C.s.
   Head of the claim: the two functions behind it (fn_80032DB4, fn_80032E3C) stay
   asm — both open a vtable bctrl chain, which mwcc will not chain through r12. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_8032BB58[];
extern char lbl_80367278[8];

extern void* fn_8010FF24(void* arg, int a, int b, int c);
extern void* fn_80019E24(int arg0);
extern void fn_8001D818(char* arg0, void* arg1);

char* fn_80032D5C(void) {
    unsigned char* w;
    unsigned char* p;
    void* q;

    w = BMapMenuState;
    p = fn_8010FF24(lbl_8032BB58, w[0xd], w[0xe], 7);
    q = fn_80019E24(p[4]);
    fn_8001D818(lbl_80367278, q);
    return lbl_80367278;
}

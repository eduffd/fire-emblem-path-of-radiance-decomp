/* fn_8004AE28.c - middle carve of game/btlanm_8004A224.s: fn_8004AE28
   (.text 0x8004AE28-0x8004AF30, 264B), the three-float twin of fn_8004AD20.
   Same -opt noloop law as fn_8004AD20.c; decl order n,p,i colors r31/r30/r29
   and the param copies interleave with the p/i assignments. */

extern char lbl_8026A9B0[];
extern const float lbl_80368FA0;

extern int fn_80146B10(int);
extern void fn_800056CC(char*, ...);
extern void fn_80147578(int, int, float, float, float);
extern void StartSoundEffect(int, int);

void fn_8004AE28(void* arg0, float a, float b, float c) {
    unsigned int n;
    char* p;
    int i;

    p = arg0;
    i = 0;
    for (; i < 4; i++, p += 2) {
        unsigned short id = *(unsigned short*)(p + 0x7c);

        if (id == 0xffff) {
            n = 0;
        } else if (id < 1000) {
            n = 0;
        } else {
            n = fn_80146B10(id);
        }
        if (n != 0) {
            fn_800056CC(lbl_8026A9B0 + 0x8a, n);
            if (c > lbl_80368FA0) {
                fn_80147578(n, 100, a, b, c);
            } else {
                StartSoundEffect(n, 100);
            }
        }
    }
}

/* fn_8004AD20.c - middle carve of game/btlanm_8004A224.s: fn_8004AD20
   (.text 0x8004AD20-0x8004AE28, 264B), the Vec-taking twin of fn_8004AE28.
   Registered with extra_cflags ["-opt","noloop"] (row 406 law: plain -O4,p
   LICMs the loop-invariant lbl_8026A9B0+0x8a call-argument materialization
   into a callee-saved register; the DOL rematerializes it at the call).
   Decl order colors the callee-saved regs (first-declared gets the highest,
   floats x,y,z -> f31/f30/f29, ints i,n -> r31/r30, p -> r29); the
   assignment statement order z,p,y,i,x is what the scheduler emits. */

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

extern char lbl_8026A9B0[];
extern const float lbl_80368FA0;

extern int fn_80146B10(int);
extern void fn_800056CC(char*, ...);
extern void fn_80147578(int, int, float, float, float);
extern void StartSoundEffect(int, int);

void fn_8004AD20(void* arg0, Vec* arg1) {
    float x, y, z;
    int i;
    unsigned int n;
    char* p;

    z = arg1->z;
    p = arg0;
    y = arg1->y;
    i = 0;
    x = arg1->x;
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
            if (z > lbl_80368FA0) {
                fn_80147578(n, 100, x, y, z);
            } else {
                StartSoundEffect(n, 100);
            }
        }
    }
}

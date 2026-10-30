/* Band of game/monster_800BDDCC.s: .text 0x800BE3CC-0x800BE57C. */

extern unsigned char lbl_8031FFC0[];
extern unsigned char lbl_8028D544[];
extern void* fn_8000CAA0(void* arg0, void* arg1);
extern void* fn_800C273C(void* arg0, unsigned short arg1);
extern unsigned int fn_80019E8C(void* arg0);
extern unsigned int fn_80019EAC(int arg0);
extern void* fn_800A8524(void* arg0, void* arg1, int arg2);
extern int fn_8000D354(void);
extern void fn_8011D908(void* arg0, void* arg1);

typedef struct {
    unsigned char pad0[0xc];
    char f0c;
    unsigned char pad1[7];
    short f14;
    short f16;
    short f18;
    short f1a;
} MEntry;

typedef struct {
    unsigned char pad0[0x18];
    unsigned short f18;
} MArg;

typedef struct {
    short f00;
    unsigned char pad0[4];
    short f06;
    short f08;
} G;

typedef struct {
    unsigned char pad0[0x34];
    int f34;
    int (*f38)(MEntry* arg0);
} Caa;

extern MEntry* fn_80013B60(MEntry* arg0);
extern int fn_800BE57C(MEntry* arg0);

int fn_800BE3CC(MArg* arg0, MArg* arg1, int arg2, void* arg3) {
    int found;
    MEntry* p;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    Caa* res;
    void* q;
    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    ((G*)lbl_8031FFC0)->f06 = arg0->f18;
    ((G*)lbl_8031FFC0)->f08 = arg1->f18;
    ((G*)lbl_8031FFC0)->f00 = arg2 & 0xff;
    p = fn_80013B60(0);
    while (p != 0) {
        if (p->f0c == 0xd) {
            if (((G*)lbl_8031FFC0)->f00 == p->f18) {
                a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
                b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
                c = fn_80019EAC(((G*)lbl_8031FFC0)->f06);
                d = fn_80019EAC(((G*)lbl_8031FFC0)->f08);
                found = (c == a && d == b) || (c == b && d == a);
                if (found) {
                    found = 1;
                    goto done;
                }
            }
        }
        p = fn_80013B60(p);
    }
    found = 0;
done:
    if (found) {
        res = fn_8000CAA0(lbl_8028D544, arg3);
        res->f34 = 0xd;
        res->f38 = fn_800BE57C;
        return 1;
    }
    q = fn_800A8524(arg0, arg1, arg2);
    if (fn_8000D354() != 0) {
        fn_8011D908(q, arg3);
        return 1;
    }
    return 0;
}

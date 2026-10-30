/* Band of game/monster_800BDDCC.s: .text 0x800BE3CC-0x800BE57C. */
/* fn_800BE3CC (432B) near-miss, wave-17 lane w17-m800bcaec, unregistered.
 * Both wave-17 granted mechanisms are PROVEN in this draft (o2dol: obj 428B vs
 * dol 432B, 96 raw word diffs, first diff +0x010): (1) the lbl_8031FFC0 base is
 * a named G* local g used for the three entry stores and the f06/f08 reads
 * (homed r31) while the f00 read is the direct-symbol spelling
 * ((G*)lbl_8031FFC0)->f00, which mwcc does NOT merge with the local and
 * rematerializes lis/addi + lha 0x0(r3) exactly as the DOL does at +0x070;
 * (2) the found chain is spelled as found=0 pre-store + explicit
 * if/else-if/else arms, which places li r0,0 at the both-fail path.
 * Register homes (DOL): r27=arg0 r28=arg1 r29=arg2 r30=arg3 r31=g base,
 * r23=p r24=a r25=b r26=c, d stays in r3 across the found chain, found in r0.
 * Remaining wall (NEW, not a spelling class): mwcc's callee-saved ring starts
 * at r26 in every variant tried (args r26-r29, p r30, a-c r23-r25) where the
 * DOL starts at r27 (args r27-r30, p r23, a-c r24-r26). register-qualified p,
 * decl order, found spelling (unsigned char vs int, pre-store vs else) and the
 * fn_8000D354 unsigned return fix do not move the ring start. Found homes in
 * r0 only with the wave-16 found=(A)||(B) spelling, r4 with the arms spelling.
 * DOL also needs cmplwi r3,0 for the fn_8000D354 test (unsigned int return).
 */

extern unsigned char lbl_8031FFC0[];
extern unsigned char lbl_8028D544[];
extern void* fn_8000CAA0(void* arg0, void* arg1);
extern void* fn_800C273C(void* arg0, unsigned short arg1);
extern unsigned int fn_80019E8C(void* arg0);
extern unsigned int fn_80019EAC(int arg0);
extern void* fn_800A8524(void* arg0, void* arg1, int arg2);
extern unsigned int fn_8000D354(void);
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
    unsigned char found;
    MEntry* p;
    G* g;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    Caa* res;
    void* q;
    if (arg0 == 0 || arg1 == 0) {
        return 0;
    }
    g = (G*)lbl_8031FFC0;
    g->f06 = arg0->f18;
    g->f08 = arg1->f18;
    g->f00 = arg2 & 0xff;
    p = fn_80013B60(0);
    while (p != 0) {
        if (p->f0c == 0xd) {
            found = 0;
            if (((G*)lbl_8031FFC0)->f00 == p->f18) {
                a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
                b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
                c = fn_80019EAC(g->f06);
                d = fn_80019EAC(g->f08);
                if (c == a && d == b) {
                    found = 1;
                } else if (c == b && d == a) {
                    found = 1;
                } else {
                    found = 0;
                }
            }
            if (found) {
                found = 1;
                goto done;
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

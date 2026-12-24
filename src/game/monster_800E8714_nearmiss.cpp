/* NEAR-MISS kit for game/monster_800E8714.s (.text 0x800E8714-0x800E8888,
   372B, 1 fn). UNWIRED: splits.txt and configure.py still build the .s claim.
   State at stop (8 variants, FIED-5 lane A):
     Size-exact 372B at v6/v7; 16 raw word diffs, ~8 real (register colour):
     - DOL stacks the first-sum addend (k5) into the second sum's
       arg-precolored home r5 (k5 dies at "s1 += k5" before s2 is born);
       every spelling keeps k5 in r7 (the rematerializable arg5 slot) with
       k10 r10 / flag r31 homes and both sum chains otherwise exact.
     - Winning shape: the two call-arg offsets must be += accumulation
       chains (s1 = *(a+0x68); s1 += k5; s1 += *(a+0x48); same for s2) --
       plain nested sums A + (B + k) get REASSOCIATED by mwcc to (k + A) + B
       (v1/v3/v4); named-temp reassignment (v2) blocks the reassociation but
       not the colour. k5/k10 as unsigned short grows the obj 8B (v8).
     - res-temp spelling (res = fn(...); obj = res;) reproduces the DOL's
       two-move mr r0,r3 / mr r28,r0; direct obj = fn(obj,x) emits one move.
   Everything from +0a4 to the epilogue matches byte-for-byte including both
   fn_800E3040 branches and the five stack-arg stores.
*/
// game/monster_800E8714.cpp: .text 0x800E8714-0x800E8888 (0x174, 1 fn).
// Dtor-family shape per row 1517 (fn_800E86A4 / fn_800E8488 recipe): virtual
// dispatch through the vtable at obj+0x40, then a constructed local object
// (ctor ConstructString / consumer fn_800E7FB4 / dtor DestroyString), then the
// conditional fn_800E3040 call with five stack args. Sum/assignment shapes
// follow the landed monster_800EDF58.c spelling (named sum temps, res temp
// before the obj reassign).

extern "C" void ConstructString(void* arg0, void* arg1, void* arg2);
extern "C" int fn_800E7FB4(void* arg0, void* arg1);
extern "C" void DestroyString(void* arg0, short arg1);
extern "C" void fn_800E3040(int a, void* b, int c, int d, int e, int f,
                            int g, int h, int i, int j, int k, int l, int m);

extern char lbl_802723E8[];
extern float lbl_80369F70;

typedef void (*vfn)(void* a, int b, int c, void* d, int e, float f, int g);

extern "C" void fn_800E8714(void* arg0, void* arg1) {
    char y[4];
    char x[12];
    int k5 = 0;
    int k10 = 0;
    int flag = 0;
    int s1;
    int s2;
    int obj;
    int res;
    if (*(unsigned char*)((char*)arg0 + 0x71) != 0) {
        flag = 1;
        k5 = 2;
        k10 = 2;
    }
    s1 = *(int*)((char*)arg0 + 0x68);
    s1 += k5;
    s1 += *(int*)((char*)arg0 + 0x48);
    s2 = *(int*)((char*)arg0 + 0x6c);
    s2 += k10;
    s2 += *(int*)((char*)arg0 + 0x4c);
    vfn const* vt = *(vfn const**)((char*)arg0 + 0x40);
    vt[8](arg0, s1, s2, (char*)arg0 + 0xac, 1, lbl_80369F70, 0xff);
    obj = *(int*)arg0;
    ConstructString(x, lbl_802723E8, y);
    res = fn_800E7FB4((void*)obj, x);
    obj = res;
    DestroyString(x, -1);
    if (*(unsigned char*)((char*)arg0 + 0x9c) != 0) {
        fn_800E3040(obj, arg1, flag, *(int*)((char*)arg0 + 0x48),
                    *(int*)((char*)arg0 + 0x4c), *(int*)((char*)arg0 + 0x44),
                    *(int*)((char*)arg0 + 0x60), *(int*)((char*)arg0 + 0x64),
                    0, 0xff, 0xff, 0xff, 0);
    } else {
        fn_800E3040(obj, arg1, flag, *(int*)((char*)arg0 + 0x48),
                    *(int*)((char*)arg0 + 0x4c), *(int*)((char*)arg0 + 0x44),
                    *(int*)((char*)arg0 + 0x60), *(int*)((char*)arg0 + 0x64),
                    0xff, 0xff, 0xff, 0xff, 0);
    }
}

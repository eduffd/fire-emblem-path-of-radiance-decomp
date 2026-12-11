/* fn_801A06EC (400B, .text 0x801A06EC-0x801A087C) carved from
   game/monster_801A06EC.s (the single-block residual renamed to this
   claim). Dual self-lookup: entryA from (arg0&0xFF)-1 and entryB
   from (arg1&0xFF)-1, both via the fn_801A094C index spelling and
   each behind its own 0x188 guard (two return-0 stubs). Then the
   clamp pair per field: s29/s28 are entryB's signed-char 0x19e/0x19f
   bytes, a29/a28 entryA's; if (s > a) s += arg2 and if (s < a)
   s -= arg2 (the second compare re-tests the possibly updated s,
   a28 loading after the first pair). fn_8003816C(entryB, s29, s28)
   takes signed char params (the extsb at the call is the int->
   signed-char conversion; the callee stores the bytes and
   dance-casts them, its r6 stores being the internal 0x4330 float
   bias, not an arg). lbl_80367110 bit-0 set -> fn_80050C90(entryB),
   return 0; else the fn_801A16E8 ternary lazy init feeding the
   fifth argument: fn_80183EAC(entryA, entryB, s29, s28, p), return 1. */

extern int lbl_80367110;
extern unsigned char lbl_80296FA8[];
extern void* fn_8000C0C0(void*);
extern void* fn_80127C48(void);
extern int fn_800C0658(void);
extern void* fn_8000CAF0(void*, int);
extern void fn_8003816C(void*, signed char, signed char);
extern void fn_80050C90(void*);
extern void fn_80183EAC(void*, void*, int, int, void*);
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x19E - 0x18C];
    signed char field19e;
    signed char field19f;
    unsigned char pad3[0x280 - 0x1A0];
} Entry;
extern Entry lbl_802B14E4[0x9F];

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = fn_800C0658();
    }
    return fn_8000CAF0(lbl_80296FA8, (int)q);
}

int fn_801A06EC(int arg0, int arg1, int arg2) {
    Entry* entryA;
    Entry* entryB;
    unsigned char idx;
    int s29;
    int s28;
    int a29;
    int a28;
    unsigned char* p;

    idx = (unsigned char)arg0;
    entryA = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
    idx = (unsigned char)arg1;
    entryB = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
    if (entryA == 0 || entryA->field188 == 0) {
        return 0;
    }
    if (entryB == 0 || entryB->field188 == 0) {
        return 0;
    }
    s29 = entryB->field19e;
    a29 = entryA->field19e;
    s28 = entryB->field19f;
    if (s29 > a29) {
        s29 += arg2;
    }
    if (s29 < a29) {
        s29 -= arg2;
    }
    a28 = entryA->field19f;
    if (s28 > a28) {
        s28 += arg2;
    }
    if (s28 < a28) {
        s28 -= arg2;
    }
    fn_8003816C(entryB, s29, s28);
    if (lbl_80367110 & 1) {
        fn_80050C90(entryB);
        return 0;
    }
    p = fn_8000C0C0(lbl_80296FA8);
    p = p != 0 ? p : initp();
    fn_80183EAC(entryA, entryB, s29, s28, p);
    return 1;
}
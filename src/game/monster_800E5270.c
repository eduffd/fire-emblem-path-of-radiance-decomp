/* BANKED kit (w9-l12) for game/monster_800E5270.s (.text 0x800E5270-0x800E5674,
 * 1028B, 3 functions). UNWIRED: configure.py still builds the .s claim.
 * All three bodies are DECODED and size-exact under game-lib cflags:
 *   fn_800E5270 (424B) 12 masked word diffs - pure register colouring (p
 *     r26-vs-r27, arg3 r27-vs-r26); instruction sequence is identical.
 *   fn_800E5418 (488B) 11 masked word diffs - buffer homes r28/r29 swapped
 *     plus one addi-vs-mr destination materialization.
 *   fn_800E5600 (116B) masked-equal, but the (float)int cast emits 8 bytes of
 *     TU-private .sdata2, so the whole-TU relink cannot be identity-clean.
 * Shape rules learned (DECISIONS rows 1258-1259): declare locals in REVERSE of
 * their DOL r1 displacements (within a size class MWCC gives the last-declared
 * local the lowest slot); use one 0x1C Rec local whose address escapes so the
 * 0x3C store survives; name the rodata base once in a char* local (r30) and add
 * 0xb/0x10/0x17 per call; fn_800C9400 takes 5 args (r7 load doubles as the
 * compare operand). Next levers: band-style inline-asm dance for the fn_800E5600
 * conversion naming lbl_80369F50 across objects (owner: game/data_803699F8.c),
 * then the two colour deltas. Trial loop: .verify/w9-l12/run.sh u1 <variant>;
 * masked side-by-side: .verify/w9-l12/ms.py.
 */

extern unsigned int strlen(const char* arg0);
extern void* fn_800C42D8(int arg0);
extern void fn_800C9B6C(void* arg0, void* arg1);
extern void fn_800C9A60(void* arg0, int arg1);
extern void fn_800C9ABC(void* arg0, void* arg1, void* arg2);
extern void fn_800C9758(void* arg0, void* arg1, int arg2, int arg3);
extern int fn_800C9400(void* arg0, int arg1, int arg2, int arg3, int arg4);
extern void fn_800C96F8(void* arg0, void* arg1, int arg2);
extern void fn_800C8DCC(void* arg0, void* arg1, void* arg2);
extern unsigned char fn_800C8F48(void* arg0);
extern void* fn_800C91EC(void* arg0, void* arg1, void* arg2);
extern void fn_800C9120(void* arg0, int arg1);
extern void* fn_800E509C(void* arg0, void* arg1, void* arg2);
extern void fn_800E6554(void* arg0, void* arg1, int arg2, void* arg3);
extern void fn_8005FEE8(void* arg0, float arg1);
extern double lbl_80369F50;

extern char lbl_802720E0[];

typedef struct TH {
    unsigned char pad00[0x44];
    unsigned int field44;
} TH;

typedef struct Item {
    unsigned char pad00[0x1c];
} Item;

typedef struct Str {
    int field0;
    int field4;
    int field8;
} Str;

typedef struct Rec {
    Str field0;
    Str fieldC;
    int field18;
} Rec;

typedef struct M {
    unsigned char pad00[0xbc];
    int fieldBC;
    int padC0[2];
    int fieldC8;
    int fieldCC;
    unsigned char fieldD0;
    unsigned char padD1[0x0f];
    TH* fieldE0;
    unsigned char padE4[0x10];
    void* fieldF4;
    int fieldF8;
    Rec* fieldFC;
    Rec* field100;
} M;

int fn_800E5270(M* arg0, Str* arg1, Str* arg2, int arg3) {
    int t8;
    Str s18;
    Str s0c;
    Rec rec;
    unsigned char ok;
    int ret;
    int cnt;
    Rec* p;

    ret = 0;
    rec.field0.field4 = 0;
    rec.fieldC.field4 = 0;
    rec.field0.field0 = 0;
    rec.field0.field8 = 0;
    rec.field0.field4 = 0;
    rec.fieldC.field0 = 0;
    rec.fieldC.field8 = 0;
    rec.fieldC.field4 = 0;
    fn_800C9B6C(&s18, arg2);
    fn_800C9ABC(&s0c, lbl_802720E0 + 5, &t8);
    p = fn_800E509C(arg0, &s18, &s0c);
    fn_800C9A60(&s0c, -1);
    fn_800C9A60(&s18, -1);
    if (p != 0) {
        fn_800C9758(p, arg1, 0, -1);
        fn_800C9758(&p->fieldC, arg2, 0, -1);
        p->field18 = arg3;
        ret = 1;
    } else {
        fn_800C9758(&rec.field0, arg1, 0, -1);
        fn_800C9758(&rec.fieldC, arg2, 0, -1);
        rec.field18 = arg3;
        fn_800E6554(&arg0->fieldF4, &arg0->fieldFC[arg0->fieldF8], 1, &rec);
        p = &arg0->fieldFC[arg0->fieldF8 - 1];
    }
    cnt = arg0->fieldBC;
    ok = 0;
    if ((unsigned int)cnt == (unsigned int)arg2->field0) {
        if (fn_800C9400(&arg0->fieldBC, 0, cnt, arg2->field8, arg2->field0) == 0) {
            ok = 1;
        }
    }
    if (ok != 0) {
        arg0->field100 = p;
    }
    fn_800C9A60(&rec.fieldC, -1);
    fn_800C9A60(&rec.field0, -1);
    return ret;
}

void fn_800E5418(M* arg0, void* arg1) {
    int t14;
    int t10;
    int tC;
    int t8;
    Str s6c;
    Str s60;
    Str s54;
    Str s48;
    Str s3c;
    Str s30;
    Str s24;
    Str s18;
    char bb8[0x20];
    char b98[0x20];
    char b78[0x20];
    char* pc;
    char* pb;
    char* fmt;
    void* reader;
    signed char flag;
    int t78;

    flag = 0;
    reader = fn_800C42D8(0x60);
    if (reader != 0) {
        fn_800C9ABC(&s54, lbl_802720E0 + 6, &t14);
        flag = 1;
        reader = fn_800C91EC(reader, arg1, &s54);
    }
    if (flag != 0) {
        fn_800C9A60(&s54, -1);
    }
    pc = bb8;
    fmt = lbl_802720E0;
    pb = b98;
    s6c.field4 = 0;
    s60.field4 = 0;
    s6c.field0 = 0;
    s6c.field8 = 0;
    pc = bb8;
    fmt = lbl_802720E0;
    pb = b98;
    s6c.field4 = 0;
    s60.field0 = 0;
    s60.field8 = 0;
    s60.field4 = 0;
    do {
        fn_800C9ABC(&s48, fmt + 0xb, &t10);
        fn_800C8DCC(bb8, reader, &s48);
        fn_800C96F8(&s6c, pc, strlen(pc));
        fn_800C9A60(&s48, -1);
        fn_800C9ABC(&s3c, fmt + 0x10, &tC);
        fn_800C8DCC(b98, reader, &s3c);
        fn_800C96F8(&s60, pb, strlen(pb));
        fn_800C9A60(&s3c, -1);
        fn_800C9ABC(&s30, fmt + 0x17, &t8);
        fn_800C8DCC(b78, reader, &s30);
        t78 = *(int*)&b78[0];
        fn_800C9A60(&s30, -1);
        fn_800C9B6C(&s24, &s6c);
        fn_800C9B6C(&s18, &s60);
        fn_800E5270(arg0, &s24, &s18, t78);
        fn_800C9A60(&s18, -1);
        fn_800C9A60(&s24, -1);
    } while (fn_800C8F48(reader) != 0);
    fn_800C9120(reader, 1);
    fn_800C9A60(&s60, -1);
    fn_800C9A60(&s6c, -1);
}

void fn_800E5600(M* arg0, int arg1, unsigned int arg2) {
    int lim;
    TH* th;
    register float fv;
    register int val;
    register int magic;
    register int xval;
    unsigned long long pack;

    th = arg0->fieldE0;
    if (th->field44 != 0) {
        if ((arg2 & 0xff) != 0) {
            arg0->fieldD0 = 0;
        }
        lim = arg0->fieldC8;
        if (arg1 >= lim) {
            arg1 = lim;
        }
        val = arg1;
        asm {
            xoris xval, val, 0x8000
            lis magic, 0x4330
            stw xval, pack+4(r1)
            lfd f1, lbl_80369F50(r0)
            stw magic, pack(r1)
            lfd f0, pack(r1)
            fsubs fv, f0, f1
        }
        arg0->fieldCC = val;
        fn_8005FEE8(arg0->fieldE0, fv);
    }
}

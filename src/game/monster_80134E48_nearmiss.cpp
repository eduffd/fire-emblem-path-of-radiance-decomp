/* NEAR-MISS KIT (unregistered, w44b lane): fn_80134E48 reached 300B size-exact
   with the DOL-exact callee-saved home map (r27=0 r28=-1 r29=sum1 r30=sum2
   r31=0xff, stmw r27,0xc(r1)) and fn_80134F74 masked-EXACT (9 raw words, all
   reloc slots). 23 of 75 raw words differ in fn_80134E48; the residue is (1)
   the three vtbl-pointer lis/addi materializations - DOL hoists all three lis
   first in label order 8028FDB0(r11), 8029180C(r9), 80292230(r10) then the
   three addis, mine interleaves lis+addi per label with FDB0 based off r9;
   (2) the tail diff interleave - DOL computes f18's diff to an extsh'd short
   (d2 local shape), then f16's loads+subf, then sth 0x12/0x14, then both
   addi -8/-2, then sth 0x16/0x18; every inline spelling tried either emits
   each diff eagerly ((short) casts, no interleave) or, with real d1/d2
   locals, shifts the whole callee-saved pool down one (v1-v4, r26/r28 base).
   Working recipe in this file: int params + (short) casts at the sums (extsh
   both inputs, raw sth of the param), float local lf assigned first (one lfs,
   early), no d1/d2 locals, tail via (short) casts with f18 statement first.
   Coloring law found this lane: declared locals color first-declared to the
   highest free callee-saved register (monster_800E0020 loops); extra unused
   locals each steal one home and shift the base down. */

extern "C" void OperatorDelete(void* arg0);

extern char lbl_8028FDB0[];
extern char lbl_80291794[];
extern char lbl_8029180C[];
extern char lbl_80292230[];
extern float lbl_8036A5AC;

typedef struct Out {
    void* f00;
    int f04;
    short f08;
    short f0a;
    short f0c;
    short f0e;
    short f10;
    short f12;
    short f14;
    short f16;
    short f18;
    short f1a;
    short f1c;
    unsigned char f1e;
    unsigned char f1f;
    unsigned char f20;
    unsigned char f21;
    short f22;
    short f24;
    float f28;
    float f2c;
    float f30;
    int f34;
    int f38;
    unsigned char f3c;
    unsigned char f3d;
    short f3e;
    short f40;
    short f42;
    short f44;
    short f46;
    short f48;
    short f4a;
} Out;

extern "C" void fn_80134E48(Out* out, int a1, int a2, int a3, int a4, int a5) {
    float lf;
    int sum1;
    int sum2;

    lf = lbl_8036A5AC;
    out->f00 = lbl_8028FDB0;
    out->f04 = 0;
    sum1 = (short)a1 + (short)a3;
    sum2 = (short)a2 + (short)a4;
    out->f00 = lbl_80292230;
    out->f08 = -1;
    out->f0a = a1;
    out->f0c = a2;
    out->f0e = sum1;
    out->f10 = sum2;
    out->f12 = 0;
    out->f14 = 0;
    out->f16 = a3;
    out->f18 = a4;
    out->f1a = 0;
    out->f1c = 0;
    out->f1e = 0xff;
    out->f1f = 0xff;
    out->f20 = 0xff;
    out->f21 = 0xff;
    out->f22 = a5;
    out->f24 = 0;
    out->f28 = lf;
    out->f2c = lf;
    out->f30 = lf;
    out->f34 = 0;
    out->f38 = 0;
    out->f00 = lbl_8029180C;
    out->f3c = 1;
    out->f3d = 1;
    out->f3e = 0;
    out->f40 = -1;
    out->f42 = -1;
    out->f44 = 2;
    out->f46 = 0x30;
    out->f48 = 0x10;
    out->f4a = 0;
    out->f18 = (short)(out->f10 - out->f0c) - 8;
    out->f12 = 2;
    out->f14 = 8;
    out->f16 = (short)(out->f0e - out->f0a) - 2;
}

extern "C" void* fn_80134F74(void* arg, short arg1) {
    void* p = arg;
    if (p != 0) {
        *(void**)p = lbl_80291794;
        if (p != 0) {
            *(void**)p = lbl_8029180C;
            if (p != 0) {
                *(void**)p = lbl_80292230;
                if (p != 0) {
                    *(void**)p = lbl_8028FDB0;
                }
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}

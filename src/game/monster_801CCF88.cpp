/* game/monster_801CCF88.cpp: .text 0x801CCF88-0x801CD3E4 (0x45C, 4 fns).
   Sliced from game/monster_801CAF94.s. Monster-unit update + ctor + dtor
   family. Class hierarchy mirrors the in-game object layout: MHead holds
   the mon vptr (offset 0) with slots 0x10/0x28/0x2c/0x30 called; SubA and
   SubB are base subobjects landing at 0x5c/0x84 (vptr each, slots
   0xc/0x10 called), so the virtual-call lowering folds the displacement
   (lwz r12, 0x5c(mon)) and materializes the adjusted this (addi r3).
   The ctor stores three vptrs in sequence (lbl_8028FDB0, lbl_80292230,
   lbl_80298448) through mon and two pointer copies (r10/r29 in the DOL).
   SubB's ctor vptr at mon+0x84 is lbl_80295478 (DOL +144 addi r0,r3,0x5478
   -> stw r0,0x84(r31); the dtor stores the same table there).
   No vtable is emitted (all virtuals undefined, getters_8005AC88.cpp
   precedent). */
class MHead {
public:
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual void h4();
    virtual void h5();
    virtual void h6();
    virtual void h7();
    virtual void h8();
    virtual int h9();
    virtual int h10();
    int unk04;
    short unk08;
    short unk0A;
    short unk0C;
    short unk0E;
    short unk10;
    short unk12;
    short unk14;
    short unk16;
    short unk18;
    short unk1A;
    short unk1C;
    unsigned char unk1E;
    unsigned char unk1F;
    unsigned char unk20;
    unsigned char unk21;
    short unk22;
    short unk24;
    unsigned char pad26[0x02];
    float unk28;
    float unk2C;
    float unk30;
    int unk34;
    int unk38;
    void* unk3C;
    short unk40;
    short unk42;
    short unk44;
    short unk46;
    short unk48;
    short unk4A;
    short unk4C;
    short unk4E;
    unsigned char pad50[0x08];
    float unk58;
};

class SubA {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    int unk60;
    int unk64;
    unsigned char unk68;
    unsigned char unk69;
    short unk6A;
    short unk6C;
    short unk6E;
    short unk70;
    short unk72;
    float unk74;
    float unk78;
    unsigned char unk7C;
    unsigned char unk7D;
    unsigned char unk7E;
    unsigned char unk7F;
    float unk80;
};

class SubB {
public:
    virtual void b0();
    virtual void b1();
    virtual void b2();
    int unk88;
    int unk8C;
    unsigned char unk90;
    unsigned char unk91;
    short unk92;
    short unk94;
    short unk96;
    short unk98;
    short unk9A;
    float unk9C;
    float unkA0;
    unsigned char unkA4;
    unsigned char unkA5;
    unsigned char unkA6;
    unsigned char unkA7;
    float unkA8;
};

class Monster : public MHead, public SubA, public SubB {};

struct MHeadV1 { void* vptr; int unk04; };
struct MHeadV2 { void* vptr; int unk04; short unk08; short unk0A; short unk0C; short unk0E; short unk10; short unk12; short unk14; short unk16; short unk18; short unk1A; short unk1C; unsigned char unk1E; unsigned char unk1F; unsigned char unk20; unsigned char unk21; short unk22; short unk24; float unk28; float unk2C; float unk30; int unk34; int unk38; };

extern "C" {
extern short fn_801CD548(void* arg0);
extern short fn_801CD508(void* arg0);
extern void fn_80158DD8(int arg0, int arg1, short arg2, short arg3, short arg4, short arg5);
extern void fn_800C428C(void* arg0);

extern short lbl_80366EA0[4];
extern const float lbl_8036B4CC;
extern const float lbl_8036B4D0;
extern const float lbl_8036B4E0;
extern void* lbl_8028FDB0[];
extern void* lbl_80292230[];
extern void* lbl_80295478[];
extern void* lbl_80298448[];
}

extern "C" void fn_801CCF88(Monster* mon) {
    short unk8;
    short res8;
    short t;
    short s;
    float f;

    unk8 = fn_801CD548(mon->unk3C);
    res8 = fn_801CD508(mon->unk3C);
    mon->unk40 = unk8;
    mon->unk42 = *((unk8 < lbl_80366EA0[0]) ? &unk8 : lbl_80366EA0);
    mon->unk44 = res8;
    t = mon->unk44 * mon->h9() + 0x20;
    s = mon->h10() * mon->unk42 + 0x20;
    mon->unk0E = mon->unk0A + t;
    f = lbl_8036B4E0;
    mon->unk10 = mon->unk0C + s;
    mon->unk12 = 0x10;
    mon->unk14 = 0x10;
    mon->unk16 = t - 0x10;
    mon->unk18 = s - 0x10;
    mon->unk6A = (short)(mon->unk16 - mon->unk12) >> 1;
    mon->unk6C = 0;
    mon->unk6E = 0;
    mon->unk92 = (short)(mon->unk16 - mon->unk12) >> 1;
    mon->unk94 = mon->unk18 - mon->unk14;
    mon->unk96 = 0;
    mon->unk80 = f;
    mon->unkA8 = f;
}

static inline void lvl1(void* m) {
    *(void**)m = lbl_8028FDB0;
}

static inline void lvl2(MHeadV1* v) {
    v->unk04 = 0;
    *(void**)v = lbl_80292230;
}

static inline void lvl3(MHeadV2* w, short arg1, short arg2, short arg3) {
    w->unk08 = -1;
    w->unk0A = arg1;
    w->unk0C = arg2;
    w->unk0E = arg1;
    w->unk10 = arg2;
    w->unk12 = 0;
    w->unk14 = 0;
    w->unk16 = 0;
    w->unk18 = 0;
    w->unk1A = 0;
    w->unk1C = 0;
    w->unk1E = 0xff;
    w->unk1F = 0xff;
    w->unk20 = 0xff;
    w->unk21 = 0xff;
    w->unk22 = arg3;
    w->unk24 = 0;
    w->unk28 = lbl_8036B4CC;
    w->unk2C = lbl_8036B4CC;
    w->unk30 = lbl_8036B4CC;
    w->unk34 = 0;
    w->unk38 = 0;
}

extern "C" Monster* fn_801CD0D0(Monster* mon, short arg1, short arg2, short arg3, void* arg4) {
    lvl1(mon);
    lvl2((MHeadV1*)mon);
    lvl3((MHeadV2*)mon, arg1, arg2, arg3);
    *(void**)mon = lbl_80298448;
    mon->unk3C = arg4;
    mon->unk40 = 0;
    mon->unk42 = 0;
    mon->unk44 = 0;
    mon->unk46 = 0;
    mon->unk48 = 0;
    mon->unk4A = 0;
    mon->unk4C = -1;
    mon->unk4E = -1;
    mon->unk58 = lbl_8036B4D0;
    *(void**)((char*)mon + 0x5c) = lbl_80295478;
    mon->unk60 = 0;
    mon->unk64 = 2;
    mon->unk68 = 1;
    mon->unk69 = 1;
    mon->unk70 = 0;
    mon->unk72 = 0;
    mon->unk74 = lbl_8036B4CC;
    mon->unk78 = lbl_8036B4CC;
    mon->unk7C = 0xff;
    mon->unk7D = 0xff;
    mon->unk7E = 0xff;
    mon->unk7F = 0xff;
    mon->unk80 = lbl_8036B4D0;
    mon->a1();
    *(void**)((char*)mon + 0x84) = lbl_80295478;
    mon->unk88 = 0;
    mon->unk8C = 3;
    mon->unk90 = 1;
    mon->unk91 = 1;
    mon->unk98 = 0;
    mon->unk9A = 0;
    mon->unk9C = lbl_8036B4CC;
    mon->unkA0 = lbl_8036B4CC;
    mon->unkA4 = 0xff;
    mon->unkA5 = 0xff;
    mon->unkA6 = 0xff;
    mon->unkA7 = 0xff;
    mon->unkA8 = lbl_8036B4D0;
    mon->b1();
    mon->h8();
    return mon;
}

extern "C" void fn_801CD2AC(Monster* mon) {
    mon->h2();
    fn_80158DD8(0, 0, mon->unk0E - mon->unk0A, mon->unk10 - mon->unk0C, 0xff, 0x10);
}

extern "C" void* fn_801CD318(void* mon, int mode) {
    if (mon != 0) {
        *(void**)mon = lbl_80298448;
        if (((int)((Monster*)mon) + 0x84) != 0) {
            *(void***)((char*)((Monster*)mon) + 0x84) = lbl_80295478;
            ((Monster*)mon)->b2();
        }
        if (((int)((Monster*)mon) + 0x5c) != 0) {
            *(void***)((char*)((Monster*)mon) + 0x5c) = lbl_80295478;
            ((Monster*)mon)->a2();
        }
        if (mon != 0) {
            *(void**)mon = lbl_80292230;
            if (mon != 0) {
                *(void**)mon = lbl_8028FDB0;
            }
        }
        if ((short)mode > 0) {
            fn_800C428C(mon);
        }
    }
    return mon;
}

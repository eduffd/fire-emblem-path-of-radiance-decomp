/* game/monster_801CCF88.cpp: .text 0x801CCF88-0x801CD3E4 (0x45C, 4 fns).
   Sliced from game/monster_801CAF94.s. Monster-unit update + ctor + dtor
   family. w10-l1: the ctor chain classes are spelled NON-virtual with an
   explicit vptr member so the compiler emits NO local __vt__ tables and NO
   implicit vptr stores (w9's real-ctor-v2 duplicated every primary store:
   7 stores to 0(r31) vs DOL's 3, +56B of spurious .data). All five vptr
   stores are manual (FDB0/2230 via the typed-local chain b->h->v, 8448,
   5478 x2 via this), the m0/Sub vcalls go through polymorphic stand-ins
   (MVCall slot 8 = +0x28; SubA/SubB slot 1 = +0xc) matching the DOL's
   lwz r12/mtctr/bctrl shape. DOL ctor is 476B; this shape reaches 460B:
   the DOL keeps two ctor-level this temps (mr r10,r31; mr r29,r10 —
   MHead2-stage stores via r10, MHeadV2 field block via r29) that every
   tried spelling merges (flat, typed locals, real ctor chain virtual and
   non-virtual, single-class fold-in, always_inline inert). CCF88 keeps
   the 16-word masked flip (unk42 reload home r5-vs-r4, row 1202).
   fn_801CD2AC/fn_801CD318 relink-exact; no vtable is emitted. */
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

namespace {

struct MBase2 {
    void* vptr;
};

struct MHead2 : MBase2 {
    int unk04;
};

struct MHeadV2 : MHead2 {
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
};

}

struct MonsterC : MHeadV2 {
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
    void* subVptr1;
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
    unsigned char pad81[0x03];
    void* subVptr2;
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
    MonsterC(short arg1, short arg2, short arg3, void* arg4);
};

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

class MVCall {
public:
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual void q5();
    virtual void q6();
    virtual void q7();
    virtual void m0();
};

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

namespace {

}

MonsterC::MonsterC(short arg1, short arg2, short arg3, void* arg4) {
    MBase2* b = (MBase2*)this;
    b->vptr = lbl_8028FDB0;
    MHead2* h = (MHead2*)b;
    h->unk04 = 0;
    h->vptr = lbl_80292230;
    MHeadV2* v = (MHeadV2*)h;
    v->unk08 = -1;
    v->unk0A = arg1;
    v->unk0C = arg2;
    v->unk0E = arg1;
    v->unk10 = arg2;
    v->unk12 = 0;
    v->unk14 = 0;
    v->unk16 = 0;
    v->unk18 = 0;
    v->unk1A = 0;
    v->unk1C = 0;
    v->unk1E = 0xff;
    v->unk1F = 0xff;
    v->unk20 = 0xff;
    v->unk21 = 0xff;
    v->unk22 = arg3;
    v->unk24 = 0;
    v->unk28 = lbl_8036B4CC;
    v->unk2C = lbl_8036B4CC;
    v->unk30 = lbl_8036B4CC;
    v->unk34 = 0;
    v->unk38 = 0;
    this->vptr = lbl_80298448;
    unk3C = arg4;
    unk40 = 0;
    unk42 = 0;
    unk44 = 0;
    unk46 = 0;
    unk48 = 0;
    unk4A = 0;
    unk4C = -1;
    unk4E = -1;
    unk58 = lbl_8036B4D0;
    *(void**)((char*)this + 0x5c) = lbl_80295478;
    unk60 = 0;
    unk64 = 2;
    unk68 = 1;
    unk69 = 1;
    unk70 = 0;
    unk72 = 0;
    unk74 = lbl_8036B4CC;
    unk78 = lbl_8036B4CC;
    unk7C = 0xff;
    unk7D = 0xff;
    unk7E = 0xff;
    unk7F = 0xff;
    unk80 = lbl_8036B4D0;
    ((SubA*)((char*)this + 0x5c))->a1();
    *(void**)((char*)this + 0x84) = lbl_80295478;
    unk88 = 0;
    unk8C = 3;
    unk90 = 1;
    unk91 = 1;
    unk98 = 0;
    unk9A = 0;
    unk9C = lbl_8036B4CC;
    unkA0 = lbl_8036B4CC;
    unkA4 = 0xff;
    unkA5 = 0xff;
    unkA6 = 0xff;
    unkA7 = 0xff;
    unkA8 = lbl_8036B4D0;
    ((SubB*)((char*)this + 0x84))->b1();
    ((MVCall*)this)->m0();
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

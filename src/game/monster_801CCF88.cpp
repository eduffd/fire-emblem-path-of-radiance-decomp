/* game/monster_801CCF88.cpp: .text 0x801CCF88-0x801CD3E4 (0x45C, 4 fns).
   Sliced from game/monster_801CAF94.s. Monster-unit update + ctor + dtor
   family. fn_801CD0D0 is the real MonsterC ctor (symbols.txt renamed to
   __ct__8MonsterCFsssPv): the vtable-slot forensics (w9-l1) reconstructed
   the true hierarchy MBase2(2 pure) <- MHead2(8 virt) <- MHeadV2(fields)
   <- MonsterC(10 new virt), whose mem-init chain inlines the three base
   ctors and marshals one this-temp per non-trivial stage (DOL keeps r31 /
   r10 / r29). The derived vptr (lbl_80298448) is stored by the MonsterC
   body after the primary chain, before the flat Sub blocks. Sub vcalls
   (slot 3 = +0xc) are spelled manually through the Sub vptr slots 0x5c /
   0x84; MonsterC's own virtuals m0/m1/m2 land at slots 10/11/12 (+0x28 /
   +0x2c / +0x30) matching fn_801CCF88's vcalls and the DOL tables
   lbl_8028FDB0 (4 NULL = 2 reserved + 2 pure) / lbl_80292230 (10) /
   lbl_80298448 (20). CD2AC/CD318/CCF88 keep the flat Monster1 spelling
   (declared-index+2 slot rule, row 1190).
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

namespace {

struct MBase2 {
    virtual void p0() = 0;
    virtual void p1() = 0;
    MBase2();
};

struct MHead2 : MBase2 {
    virtual void p0();
    virtual void p1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    int unk04;
    MHead2();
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
    MHeadV2(short arg1, short arg2, short arg3);
};

}

struct MonsterC : MHeadV2 {
    virtual void m0();
    virtual int m1();
    virtual int m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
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

inline MBase2::MBase2() {
    *(void**)this = lbl_8028FDB0;
}

inline MHead2::MHead2() : MBase2() {
    unk04 = 0;
    *(void**)this = lbl_80292230;
}

inline MHeadV2::MHeadV2(short arg1, short arg2, short arg3) : MHead2() {
    unk08 = -1;
    unk0A = arg1;
    unk0C = arg2;
    unk0E = arg1;
    unk10 = arg2;
    unk12 = 0;
    unk14 = 0;
    unk16 = 0;
    unk18 = 0;
    unk1A = 0;
    unk1C = 0;
    unk1E = 0xff;
    unk1F = 0xff;
    unk20 = 0xff;
    unk21 = 0xff;
    unk22 = arg3;
    unk24 = 0;
    unk28 = lbl_8036B4CC;
    unk2C = lbl_8036B4CC;
    unk30 = lbl_8036B4CC;
    unk34 = 0;
    unk38 = 0;
}

}

MonsterC::MonsterC(short arg1, short arg2, short arg3, void* arg4) : MHeadV2(arg1, arg2, arg3) {
    *(void**)this = lbl_80298448;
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
    ((void (**)(void*))*(void***)((char*)this + 0x5c))[3]((char*)this + 0x5c);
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
    ((void (**)(void*))*(void***)((char*)this + 0x84))[3]((char*)this + 0x84);
    m0();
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

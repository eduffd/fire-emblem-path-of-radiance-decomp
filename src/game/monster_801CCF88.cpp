/* game/monster_801CCF88.cpp: .text 0x801CCF88-0x801CD3E4 (0x45C, 4 fns).
   Sliced from game/monster_801CAF94.s. Monster-unit update + ctor + dtor
   family. w10-l13 lane (row 1206's untried matrix cell): FULL REAL
   HIERARCHY. MonsterC derives MHead2 (real virtual chain MBase2 ->
   MHead2, all virtuals declared but undefined here - getters_8005AC88.cpp
   precedent: no key function, no local __vt__ tables); the 0x8-0x38 block
   is owned by MHead2 via an in-class-inline InitBlock helper whose
   marshaled this reproduces the DOL's mr r29,r10 provenance; Sub is a
   real polymorphic member class instantiated twice (subA/subB share
   __vt__3Sub = lbl_80295478), MBody a real non-polymorphic member. The
   ctor's implicit vptr stores and inlined base/member ctor chains replace
   w10's manual spelling; the __vt__ symbols resolve onto the DOL's real
   vtables via symbols.txt alias rows (__vt__6MBase2=lbl_8028FDB0,
   __vt__6MHead2=lbl_80292230, __vt__3Sub=lbl_80295478,
   __vt__8MonsterC=lbl_80298448) - configure accepts the aliases and the
   TU emits no .data (the row-1206 spurious-112B caution is closed for
   this shape). Vtable slot mapping stays declared-index+2 (row 1191):
   ctor-tail mv0 at 0x28, mv1/mv2 (the h9/h10 pair) at 0x2c/0x30, MHead2
   h0 at 0x10, Sub u1/u2 at 0xc/0x10. REMAINING GAP (row: w10-l13): the
   DOL ctor keeps MHead2's and the block owner's marshaled this params
   alive (mr r10,r31; mr r29,r10 + r29 save/restore, 476B) - every
   spelling tried folds them to r31 (460B): in-class defs, file-scope
   inline defs, the InitBlock helper, out-of-line defs (emitted
   separately; GC/2.7 has no -ipa: "Unknown option 'ipa'"), explicit
   base-ctor call in body (mwcc refuses: base must be in mem-init list),
   anonymous-namespace level-3 class (no dead-store elision of the
   derived vptr store, which mwcc never skips for a no-new-virtuals
   class). CCF88 keeps the 16-word masked flip (unk42 reload home
   r5-vs-r4, row 1202). fn_801CD2AC/fn_801CD318 relink-exact since w9. */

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

class MBase2 {
public:
    virtual void v0();
    virtual void v1();
    MBase2() {}
};

class MHead2 : public MBase2 {
public:
    virtual void v0();
    virtual void v1();
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual void h4();
    virtual void h5();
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
    MHead2(short arg1, short arg2, short arg3);
    void InitBlock(short arg1, short arg2, short arg3);
};

inline void MHead2::InitBlock(short arg1, short arg2, short arg3) {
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

inline MHead2::MHead2(short arg1, short arg2, short arg3) {
    unk04 = 0;
    InitBlock(arg1, arg2, arg3);
}

class Sub {
public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    int s04;
    int s08;
    unsigned char s0C;
    unsigned char s0D;
    short s0E;
    short s10;
    short s12;
    short s14;
    short s16;
    float s18;
    float s1C;
    unsigned char s20;
    unsigned char s21;
    unsigned char s22;
    unsigned char s23;
    float s24;
    Sub(int arg) {
        s04 = 0;
        s08 = arg;
        s0C = 1;
        s0D = 1;
        s14 = 0;
        s16 = 0;
        s18 = lbl_8036B4CC;
        s1C = lbl_8036B4CC;
        s20 = 0xff;
        s21 = 0xff;
        s22 = 0xff;
        s23 = 0xff;
        s24 = lbl_8036B4D0;
        u1();
    }
};

class MBody {
public:
    void* f00;
    short f04;
    short f06;
    short f08;
    short f0A;
    short f0C;
    short f0E;
    short f10;
    short f12;
    unsigned char pad14[0x08];
    float f1C;
    MBody(void* arg) {
        f00 = arg;
        f04 = 0;
        f06 = 0;
        f08 = 0;
        f0A = 0;
        f0C = 0;
        f0E = 0;
        f10 = -1;
        f12 = -1;
        f1C = lbl_8036B4D0;
    }
};

class MonsterC : public MHead2 {
public:
    virtual void mv0();
    virtual int mv1();
    virtual int mv2();
    virtual void mv3();
    virtual void mv4();
    virtual void mv5();
    virtual void mv6();
    virtual void mv7();
    virtual void mv8();
    virtual void mv9();
    MBody body;
    Sub subA;
    Sub subB;
    MonsterC(short arg1, short arg2, short arg3, void* arg4);
};

MonsterC::MonsterC(short arg1, short arg2, short arg3, void* arg4)
    : body(arg4), subA(2), subB(3) {
    this->MHead2::MHead2(arg1, arg2, arg3);
    mv0();
}

extern "C" void fn_801CCF88(MonsterC* mon) {
    short unk8;
    short res8;
    short t;
    short s;
    float f;

    unk8 = fn_801CD548(mon->body.f00);
    res8 = fn_801CD508(mon->body.f00);
    mon->body.f04 = unk8;
    mon->body.f06 = *((unk8 < lbl_80366EA0[0]) ? &unk8 : lbl_80366EA0);
    mon->body.f08 = res8;
    t = mon->body.f08 * mon->mv1() + 0x20;
    s = mon->mv2() * mon->body.f06 + 0x20;
    mon->unk0E = mon->unk0A + t;
    f = lbl_8036B4E0;
    mon->unk10 = mon->unk0C + s;
    mon->unk12 = 0x10;
    mon->unk14 = 0x10;
    mon->unk16 = t - 0x10;
    mon->unk18 = s - 0x10;
    mon->subA.s0E = (short)(mon->unk16 - mon->unk12) >> 1;
    mon->subA.s10 = 0;
    mon->subA.s12 = 0;
    mon->subB.s0E = (short)(mon->unk16 - mon->unk12) >> 1;
    mon->subB.s10 = mon->unk18 - mon->unk14;
    mon->subB.s12 = 0;
    mon->subA.s24 = f;
    mon->subB.s24 = f;
}

extern "C" void fn_801CD2AC(MonsterC* mon) {
    mon->h0();
    fn_80158DD8(0, 0, mon->unk0E - mon->unk0A, mon->unk10 - mon->unk0C, 0xff, 0x10);
}

extern "C" void* fn_801CD318(void* mon, int mode) {
    if (mon != 0) {
        *(void**)mon = lbl_80298448;
        if (((int)((MonsterC*)mon) + 0x84) != 0) {
            *(void***)((char*)((MonsterC*)mon) + 0x84) = lbl_80295478;
            ((Sub*)((char*)((MonsterC*)mon) + 0x84))->u2();
        }
        if (((int)((MonsterC*)mon) + 0x5c) != 0) {
            *(void***)((char*)((MonsterC*)mon) + 0x5c) = lbl_80295478;
            ((Sub*)((char*)((MonsterC*)mon) + 0x5c))->u2();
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

/* game/monster_801D2C30_tail.cpp: .text 0x801D2ED0-0x801D2FC0 (0xF0, 1 fn).
   fn_801D2ED0 is a monster dtor: stores the Monster vptr (lbl_8029998C),
   runs the inlined base-subobject dtors at 0xa0/0x78 (vptr lbl_80295478 +
   slot-0x10 virtual call each), the 0x6c member helper, then the release
   call fn_8013F2A4 and the (short)flags>0 delete. The class hierarchy
   mirrors the object layout so the virtual calls fold the member displacement
   (lwz r12,0xa0(mon)) and materialize the adjusted this (addi r3,mon,0xa0);
   all virtuals are undefined, so no vtable is emitted (row-1321 recipe,
   getters_8005AC88.cpp precedent). */

class Root {
public:
    virtual void r0();
    int pad04[0x1a];
};

class Memb {
public:
    void* f00;
    void* f04;
    void* f08;
};

class SubB {
public:
    virtual void b0();
    virtual void b1();
    virtual void b2();
    unsigned char pad04[0x24];
};

class SubA {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
};

class Monster : public Root {
public:
    Memb m6C;
    SubB subB;
    SubA subA;
};

extern "C" {
extern void* lbl_8029998C[];
extern void* lbl_80295478[];
extern void fn_801C1824(void* arg0, void* arg1, void* arg2, void* arg3);
extern void fn_8013F2A4(void* arg0, int arg1);
extern void OperatorDelete(void* arg0);
}

extern "C" void* fn_801D2ED0(void* arg0, int arg1) {
    void* local10;
    int localC;
    void* local8;
    Monster* mon = (Monster*)arg0;

    if (arg0 != 0) {
        *(void**)arg0 = lbl_8029998C;
        if ((char*)arg0 + 0xa0 != 0) {
            *(void**)&mon->subA = lbl_80295478;
            mon->subA.a2();
        }
        if ((char*)arg0 + 0x78 != 0) {
            *(void**)&mon->subB = lbl_80295478;
            mon->subB.b2();
        }
        if ((char*)arg0 + 0x6c != 0) {
            if (&mon->m6C != 0) {
                if (&mon->m6C.f00 != 0) {
                    local10 = &mon->m6C.f04;
                    localC = *(int*)((char*)local10 + 4);
                    fn_801C1824(&local8, &mon->m6C, &localC, &local10);
                }
            }
        }
        fn_8013F2A4(arg0, 0);
        if ((short)arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

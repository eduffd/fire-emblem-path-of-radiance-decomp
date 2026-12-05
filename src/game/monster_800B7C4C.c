/* UNREGISTERED near-miss draft for game/monster_800B7C4C.s (8 fns
   fn_800B7C4C..fn_800B8070, 0x800B7C4C-0x800B8108, 1212B); not in
   configure.py/splits.txt, so the .s claim and relink are unchanged.
   All 8 fns hit exact DOL size; E60/F98/FD8/8070 byte-exact (F98's
   clrlwi-r4-then-extsh-r5 order needed arg1 typed u8 / arg2 short).
   Residue: the vtbl-call this-pointer copy. In C4C/D08/DB4/EF8 the
   channel ptr p is callee-saved (r30, reused by fn_801487D0/76C), so the
   vcall emits mr r3,r30; obj colors it BETWEEN the two vtbl loads
   (lwz r12,8(r30); mr r3,r30; lwz method,8(r12)) while the DOL puts
   mr r3,r30 first. C4C also colors extsh r5 before mr r3 in its
   fn_8014876C(p,0x64,(short)arg1). Landed computed-object vcalls
   (fn_800D6FF0/fn_800CD53C/fn_801BE21C) place obj in r3 directly because
   it feeds only the call; p here cannot. Tried, all mr-r3-between-loads:
   asm-block obj=p; struct member p->field8->method (vtable colored r4);
   method-decl-before-obj; obj-at-declaration-init; method(p). Next
   lever: emit the this-pointer copy ahead of the vtbl loads, or place p
   in r3. */
typedef struct SBgmChan {
    void* pad00[2];
    void** field8;
    unsigned char fieldC;
    unsigned char pad0D[0x23];
} SBgmChan;

extern unsigned char lbl_8032FF08[0xC0];
extern unsigned int lbl_80367110;
extern char lbl_8026ECB8[0x101];

extern void fn_801487D0(void* arg0, short arg1);
extern void fn_80146AF0(void);
extern void fn_8014876C(void* arg0, unsigned long arg1, unsigned long arg2);
extern void fn_80148888(void* arg0, short arg1);
extern void fn_80146B00(void);
extern void fn_80148980(void* arg0, short arg1);
extern void fn_8014832C(int arg0, void* arg1, int arg2, int arg3);
extern int fn_800056CC(char* arg0, ...);

typedef unsigned char (*TMethod)(void*);

int fn_800B7C4C(int arg0, int arg1) {
    unsigned char flag;
    SBgmChan* p;
    register void* obj;
    register TMethod method;

    flag = 0;
    p = &((SBgmChan*)lbl_8032FF08)[arg0 & 0xFF];
    if (p->fieldC & 1) {
        obj = p;
        asm {
            lwz r12, 0x8(obj)
            lwz method, 0x8(r12)
        }
        if (method(obj)) {
            flag = 1;
        }
    }
    if (flag) {
        fn_801487D0(p, (short)arg1);
    }
    if (arg0 == 0) {
        fn_80146AF0();
        fn_8014876C(p, 0x64, (short)arg1);
    }
    return 1;
}

int fn_800B7D08(int arg0, int arg1) {
    unsigned char flag;
    SBgmChan* p;
    register void* obj;
    register TMethod method;

    flag = 0;
    p = &((SBgmChan*)lbl_8032FF08)[arg0 & 0xFF];
    if (p->fieldC & 1) {
        obj = p;
        asm {
            lwz r12, 0x8(obj)
            lwz method, 0x8(r12)
        }
        if (method(obj)) {
            flag = 1;
        }
    }
    if (flag) {
        fn_80148888(p, (short)arg1);
    }
    if (arg0 == 0) {
        fn_80146B00();
    }
    return 1;
}

int fn_800B7DB4(int arg0, int arg1) {
    unsigned char flag;
    SBgmChan* p;
    register void* obj;
    register TMethod method;

    flag = 0;
    p = &((SBgmChan*)lbl_8032FF08)[arg0 & 0xFF];
    if (p->fieldC & 1) {
        obj = p;
        asm {
            lwz r12, 0x8(obj)
            lwz method, 0x8(r12)
        }
        if (method(obj)) {
            flag = 1;
        }
    }
    if (flag) {
        fn_80148980(p, (short)arg1);
    }
    if (arg0 == 0) {
        fn_80146B00();
    }
    return 1;
}

int fn_800B7E60(int arg0, void* arg1, int arg2) {
    unsigned long a;

    a = (unsigned long)arg1;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 3) == 0) {
        fn_8014832C(arg0 & 0xFF, arg1, 0x64, arg2);
        fn_800056CC(lbl_8026ECB8 + 0x9A9, arg1);
    }
    if (arg0 == 0) {
        fn_80146AF0();
    }
    return 1;
}

int fn_800B7EF8(int arg0) {
    unsigned char flag;
    SBgmChan* p;
    register void* obj;
    register TMethod method;

    flag = 0;
    p = &((SBgmChan*)lbl_8032FF08)[arg0 & 0xFF];
    if (p->fieldC & 1) {
        obj = p;
        asm {
            lwz r12, 0x8(obj)
            lwz method, 0x8(r12)
        }
        if (method(obj)) {
            flag = 1;
        }
    }
    if (flag) {
        fn_80148980(p, 1);
    }
    if (arg0 == 0) {
        fn_80146B00();
    }
    return 1;
}

int fn_800B7F98(int arg0, unsigned char arg1, short arg2) {
    fn_8014876C(&((SBgmChan*)lbl_8032FF08)[arg0 & 0xFF], arg1, arg2);
    return 1;
}

int fn_800B7FD8(int arg0, void* arg1, int arg2) {
    unsigned long a;

    a = (unsigned long)arg1;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 3) == 0) {
        fn_8014832C(arg0 & 0xFF, arg1, arg2 & 0xFF, 1);
        fn_800056CC(lbl_8026ECB8 + 0x9D4, arg1);
    }
    if (arg0 == 0) {
        fn_80146AF0();
    }
    return 1;
}

int fn_800B8070(int arg0, void* arg1, int arg2) {
    unsigned long a;

    a = (unsigned long)arg1;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 3) == 0) {
        fn_8014832C(arg0 & 0xFF, arg1, 0x64, 1);
        fn_800056CC(lbl_8026ECB8 + 0xA00, arg1);
    }
    if (arg0 == 0) {
        fn_80146AF0();
    }
    return 1;
}
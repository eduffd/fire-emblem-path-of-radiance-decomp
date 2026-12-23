/* render_80011010.c: 7 fns, .text 0x80011010-0x800113B4 (932B).
   Sliced from the old render_8000C194.s tail; the vtable-call shapes
   (fn_800110B8 tail, fn_80011264/2C0, fn_8001131C/368) use the repo's
   asm-block idiom (lwz r12 / lwz method) as landed in 800DF5E0_band.c and
   80072194_band.c. */

typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern void* lbl_802AEE20[];
extern unsigned char lbl_80267DC8[0x58];
extern TwoPtr lbl_80367160;
extern TwoPtr* lbl_80367168;
extern int lbl_8036716C;
extern unsigned char lbl_80367170;
extern void* fn_8010494C(void* arg0);
extern int fn_80104944(void);
extern int fn_80104D90(int arg0);
extern void* HeapAlloc(int size);
extern void* fn_801053CC(void* a);
extern void* fn_80105284(void* obj, void* arg1, int arg2);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern void* GetEntryByIndex(void* arg0, int arg1);

int fn_80011010(int arg0) {
    int i;
    void* x;

    if (arg0 == -1) arg0 = 0;
    x = fn_8010494C(lbl_802AEE20[arg0]);
    for (i = 0; i < 5; i++) {
        if (lbl_802AEE20[i] == x) return i;
    }
    return -1;
}

void fn_800110B8(void) {
    void* p;
    register TwoPtr* obj;

    p = HeapAlloc(0x10);
    if (p != 0) p = fn_801053CC(p);
    lbl_802AEE20[1] = p;
    fn_80105284(p, lbl_80267DC8, 0);
    p = HeapAlloc(0x10);
    if (p != 0) p = fn_801053CC(p);
    lbl_802AEE20[2] = p;
    fn_80105284(p, lbl_80267DC8 + 0x12, 0);
    p = HeapAlloc(0x10);
    if (p != 0) p = fn_801053CC(p);
    lbl_802AEE20[3] = p;
    fn_80105284(p, lbl_80267DC8 + 0x21, 0);
    p = HeapAlloc(0x10);
    if (p != 0) p = fn_801053CC(p);
    lbl_802AEE20[4] = p;
    fn_80105284(p, lbl_80267DC8 + 0x33, 0);

    obj = &lbl_80367160;
    lbl_80367168 = obj;
    if (obj->field04 == 0) {
        register void* (*method)(void*);
        asm {
            lwz r12, 0(obj)
            lwz method, 0x20(r12)
        }
        fn_8006EEFC(&obj->field04, method(obj));
    }
}

void fn_800111FC(void) {
    int v;

    if ((signed char)lbl_80367170 == 0) {
        lbl_8036716C = 0;
        lbl_80367170 = 1;
    }
    if (lbl_8036716C == 0) {
        fn_80104D90(0);
        fn_8010494C(0);
        v = fn_80104944();
        lbl_8036716C = 1;
        lbl_802AEE20[0] = (void*)v;
    }
}

int fn_80011264(void* arg0) {
    register void* obj;
    register int (*method)(void*);
    int r;

    obj = arg0;
    asm {
        lwz r12, 0(r3)
        lwz method, 0x40(r12)
    }
    r = method(obj);
    asm {
        lwz r12, 0(obj)
        lwz method, 0x30(r12)
    }
    return method(obj) / r;
}

int fn_800112C0(void* arg0) {
    register void* obj;
    register int (*method)(void*);
    int r;

    obj = arg0;
    asm {
        lwz r12, 0(r3)
        lwz method, 0x3C(r12)
    }
    r = method(obj);
    asm {
        lwz r12, 0(obj)
        lwz method, 0x2C(r12)
    }
    return method(obj) / r;
}

int fn_8001131C(void* arg0) {
    register int (*method)(void*);
    void* q;

    asm {
        lwz r12, 0(r3)
        lwz method, 0x24(r12)
    }
    q = GetEntryByIndex(((TwoPtr*)arg0)->field04, method(arg0));
    return *(unsigned short*)*(void**)q;
}

int fn_80011368(void* arg0) {
    register int (*method)(void*);
    void* q;

    asm {
        lwz r12, 0(r3)
        lwz method, 0x24(r12)
    }
    q = GetEntryByIndex(((TwoPtr*)arg0)->field04, method(arg0));
    return *(unsigned short*)((char*)(*(void**)q) + 2);
}
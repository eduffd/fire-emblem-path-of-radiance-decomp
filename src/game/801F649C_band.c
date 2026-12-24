/* Band of game/monster_801F5BB0.s: .text 0x801F649C-0x801F676C (fn_801F649C..fn_801F66D4). */

extern char lbl_80280CF0[];
extern char lbl_80280D38[];
extern char lbl_8029B198[];
extern char lbl_8029B1F8[];
extern char lbl_8029B27C[];
extern void* lbl_80367240;
extern int lbl_80368400;
extern signed char lbl_80368404;

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80109020(void* arg0);
extern void ProcClearCallback(void* arg0);
extern void fn_801480D8(int arg0);
extern void fn_8014832C(int arg0, void* arg1, int arg2, int arg3);
extern void fn_80147188(int arg0);
extern void fn_80109180(void* arg0, void* arg1);
extern void fn_800A84A0(void);
extern void fn_8018DC98(void);
extern void fn_80108FA8(void* arg0);
extern void* HeapAllocWrapper(int arg0, void* arg1, int arg2);
extern void fn_80161F7C(void* arg0);
extern void DestroyProcInstance(int arg0);
extern void fn_8006EDA0(void* arg0);
extern void HeapFree(void* arg0);

void fn_801F649C(void* arg0) {
    CreateProcChild(lbl_8029B198, arg0);
}

void fn_801F64C8(void) {
    fn_80109020(&lbl_80280CF0[0x20]);
}

void fn_801F64F4(void* arg0) {
    char* p;
    int f4;
    int f8;

    p = lbl_80367240;
    f4 = *(int*)(p + 4);
    f8 = *(int*)(p + 8);
    if (((f4 & (f8 ^ f4)) & 0x300) != 0) {
        ProcClearCallback(arg0);
        fn_801480D8(0x1388);
    }
}

void fn_801F6538(void) {
    fn_80147188(0xfa);
    fn_8014832C(0, &lbl_80280CF0[0x33], 0x64, 1);
    fn_80109180(&lbl_80280CF0[0x20], 0);
    fn_800A84A0();
    fn_8018DC98();
}

void fn_801F6594(void) {
    fn_80108FA8(&lbl_80280CF0[0x20]);
    fn_801480D8(0x1388);
}

void fn_801F65C8(void* arg0) {
    void* obj;

    obj = CreateProcChild(lbl_8029B27C, arg0);
    *(void**)((char*)obj + 0x30) = HeapAllocWrapper(0x18, &lbl_80280D38[0x6a], 0);
}

void fn_801F661C(void* arg0) {
    void* obj;

    obj = CreateProcChild(lbl_8029B1F8, arg0);
    *(void**)((char*)obj + 0x30) = HeapAllocWrapper(0x210, &lbl_80280D38[0x6a], 0);
}

struct Mgr {
    unsigned char pad00[0x10];
    void* f10;
};

void fn_801F6670(void* arg0) {
    struct Mgr* mgr;
    unsigned int f34;

    mgr = *(struct Mgr**)((char*)arg0 + 0x30);
    fn_80161F7C(arg0);
    f34 = *(unsigned int*)((char*)arg0 + 0x34);
    if (f34 != 0) {
        DestroyProcInstance(f34);
    }
    if (mgr->f10 != 0) {
        fn_8006EDA0(&mgr->f10);
    }
    HeapFree(mgr);
}

void fn_801F66D4(void* arg0) {
    char* p;
    int f4;
    int f8;
    void* slot;
    int t;
    int state;

    p = lbl_80367240;
    f4 = *(int*)(p + 4);
    f8 = *(int*)(p + 8);
    slot = *(void**)((char*)arg0 + 0x30);
    t = f4 & (f8 ^ f4);
    if (lbl_80368404 == 0) {
        lbl_80368400 = 0;
        lbl_80368404 = 1;
    }
    state = *(int*)slot;
    switch (state) {
    case 0:
        *(int*)slot = 1;
        *(int*)((char*)slot + 4) = 0;
        lbl_80368400 = 0;
        break;
    case 1:
        if (((t & 0x100) != 0) || ((t & 0x200) != 0)) {
            ProcClearCallback(arg0);
        }
        break;
    }
}

/* Five-function band of game/monster_800B7A80.s: .text 0x800B983C-0x800B9A9C. */

extern unsigned int lbl_80367110;
extern unsigned char lbl_8028D1C4[];
extern unsigned char lbl_80320060[];

extern unsigned int fn_801CF760(void);
extern int fn_801D0444(int, int);
extern int fn_801D0460(int, int);
extern unsigned int fn_801090C0(void);
extern int fn_80109BB4(int, unsigned char);
extern void ProcClearCallback(void*);
extern void* GetEventProcInstance(void);
extern void* CreateProcChild(void*, void*);
extern void fn_80013864(void);
extern void fn_80013874(void*);

int fn_800B983C(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801D0444(r, arg1);
    return 1;
}

int fn_800B98B8(unsigned int arg0) {
    unsigned int r;
    unsigned char* p;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    p = CreateProcChild(lbl_8028D1C4, GetEventProcInstance());
    fn_80013864();
    fn_80013874(lbl_80320060);
    *(unsigned int*)(p + 0x54) = r;
    return 1;
}

void fn_800B995C(void* arg0) {
    int* fp;
    int f;
    int i;

    fp = *(int**)((char*)arg0 + 0x54);
    f = *(int*)((char*)fp + 8);
    for (i = 0; i < 3; i++) {
        if (f & (0x100 << i)) {
            return;
        }
    }
    ProcClearCallback(arg0);
}

int fn_800B99B8(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    r = fn_801CF760();
    if (r == 0) {
        return 0;
    }
    fn_801D0460(r, arg1);
    return 1;
}

int fn_800B9A34(unsigned int arg0, int arg1) {
    unsigned int r;

    if (arg0 < 0x80000000 || arg0 >= 0x81800000) {
        return 0;
    }
    r = fn_801090C0();
    if (r == 0) {
        return 0;
    }
    fn_80109BB4(r, (unsigned char)arg1);
    return 1;
}

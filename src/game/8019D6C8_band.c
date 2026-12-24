/* Band of game/monster_8019D2FC.s: .text 0x8019D6C8-0x8019D9BC. */

extern void* CreateProcInstance(char* arg0, void* arg1);
extern void ProcClearCallback(void* arg0);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern unsigned char fn_8004BF80(void* arg0);
extern void fn_800056A0(int arg0);
extern void fn_80184C7C(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80184BE8(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80184618(void* arg0, void* arg1);
extern float* fn_80018ADC(void);
extern void fn_8004BE88(void* arg0, int arg1);
extern void fn_8004FC70(void* arg0, int arg1);
extern void fn_80097AB4(void);
extern int fn_80097740(void);
extern void fn_800975C4(int arg0);
extern void* fn_80098094(void);
extern void* fn_8009809C(void);
extern void fn_80050BA8(void* arg0, int arg1, int arg2);
extern char* strcpy(char* arg0, const char* arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void RegisterScriptCommand(char* arg0, void* arg1, int arg2, void* arg3);
extern unsigned char fn_80194E38(void);
extern int GetEventProcInstance(void);
extern void CreateProcChild(char* arg0, void* arg1);
extern void fn_80013864(void);
extern int fn_80194F54(void);
extern void fn_8019514C(int arg0, void* arg1);
extern void fn_80195170(int arg0, int arg1);
extern void fn_80194E10(void);
extern void fn_80195880(void);
extern void fn_8019588C(int arg0, int arg1);
extern char lbl_802968E8[];
extern char lbl_8027AC44[];
extern char lbl_802CA518[];
extern int lbl_80367110;
extern char lbl_80296F50[];
extern float lbl_8036AF40;
extern float lbl_8036AF48;
extern double lbl_8036AF50;
extern int lbl_8036C500;

extern int fn_8019D9BC();
extern int fn_8019D958(int arg0, int arg1);
extern int fn_8019D8CC(int arg0, int arg1);
extern int fn_8019D850(int unused, char arg0, char arg1, char arg2, char arg3);
extern int fn_8019D930(void);
extern int fn_8019D7A8(void);
extern int fn_8019D90C(void);

void fn_8019D6C8(void) {
    RegisterScriptCommand(lbl_8027AC44 + 0xdf, fn_8019D9BC, 5, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0xf0, fn_8019D958, 2, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0x100, fn_8019D8CC, 2, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0x110, fn_8019D850, 5, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0x120, fn_8019D930, 1, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0x132, fn_8019D7A8, 0, lbl_8027AC44);
    RegisterScriptCommand(lbl_8027AC44 + 0x141, fn_8019D90C, 0, lbl_8027AC44);
}

int fn_8019D7A8(void) {
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    if (fn_80194E38() != 0) {
        CreateProcChild(lbl_80296F50, (void*)GetEventProcInstance());
        fn_80013864();
    }
    return 1;
}

void fn_8019D800(void* arg0) {
    char* p = (char*)arg0;

    if ((lbl_80367110 & 1) != 0) {
        ProcClearCallback(p);
    } else if (fn_80194E38() == 0) {
        ProcClearCallback(p);
    }
}

int fn_8019D850(int unused, char arg0, char arg1, char arg2, char arg3) {
    int r = fn_80194F54();
    char buf[8];

    *(int*)buf = lbl_8036C500;
    buf[0] = arg0;
    buf[1] = arg1;
    buf[2] = arg2;
    buf[3] = arg3;
    *(int*)(buf + 4) = *(int*)buf;
    fn_8019514C(r, buf + 4);
    return 1;
}

int fn_8019D8CC(int arg0, int arg1) {
    int r = fn_80194F54();

    fn_80195170(r, (unsigned int)(-arg1 | arg1) >> 31);
    return 1;
}

int fn_8019D90C(void) {
    fn_80194E10();
    return 1;
}

int fn_8019D930(void) {
    fn_80194F54();
    fn_80195880();
    return 1;
}

int fn_8019D958(int arg0, int arg1) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        mr r31, r4
        bl fn_80194F54
        xoris r4, r31, 0x8000
        lis r0, 0x4330
        stw r4, pack+4(r1)
        lfd f2, lbl_8036AF50(r0)
        stw r0, pack(r1)
        lfs f0, lbl_8036AF48(r0)
        lfd f1, pack(r1)
        fsubs f1, f1, f2
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r4, conv+4(r1)
        bl fn_8019588C
    }
    return 1;
}

/* Four-function band of game/monster_8019ED7C.s: .text 0x8019FC08-0x8019FCD0. */

extern unsigned char lbl_80297010[0x14];
extern unsigned char fn_8001772C(void);
extern void fn_80017774(void);
extern void fn_8001779C(void);
extern int GetEventProcInstance(void);
extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern int ProcClearCallback(void* arg0);

int fn_8019FC08(void) {
    if ((unsigned char)fn_8001772C() != 0) {
        CreateProcChild(lbl_80297010, (void*)GetEventProcInstance());
        fn_80013864();
    }
    return 1;
}

void fn_8019FC4C(int param_1) {
    if ((unsigned char)fn_8001772C() == 0) {
        ProcClearCallback((void*)param_1);
    }
}

int fn_8019FC88(void) {
    fn_80017774();
    return 1;
}

int fn_8019FCAC(void) {
    fn_8001779C();
    return 1;
}

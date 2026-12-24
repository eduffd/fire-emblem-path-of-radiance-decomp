extern unsigned char fn_8005BA10(void* arg0);
extern void ProcClearCallback(void* arg0);
extern char lbl_8028D788[0x1c];

void fn_800C77B8(void* arg0) {
    if (fn_8005BA10(*(void**)(lbl_8028D788 + 4))) {
        ProcClearCallback(arg0);
    }
}

extern int OSDisableInterrupts(void);
extern void OSDisableScheduler(void);
extern int OSRestoreInterrupts(int level);
extern int OSEnableScheduler(void);
extern void fn_8005BA08(char arg0);
extern void fn_8005C870(void* arg0, int arg1);

void fn_800C7800(void* arg0) {
    int ints = OSDisableInterrupts();
    OSDisableScheduler();
    OSRestoreInterrupts(ints);
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x44));
    fn_8005C870(*(void**)(lbl_8028D788 + 4), 4);
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x40));
    ints = OSDisableInterrupts();
    OSEnableScheduler();
    OSRestoreInterrupts(ints);
}

extern void fn_8005BC8C(char arg0);
extern void fn_800C47E8(void);
extern void monster_handler_slot_select(int arg0);

void fn_800C7884(void* arg0) {
    fn_8005BC8C((char)*(int*)((char*)arg0 + 0x44));
    fn_800C47E8();
    monster_handler_slot_select(*(int*)((char*)arg0 + 0x40));
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x40));
}

extern int fn_800C4740(void);
extern int fn_800C4F30(void* arg0, int arg1);
extern char lbl_802702A8[0x33];

void fn_800C78D0(void* arg0) {
    *(int*)((char*)arg0 + 0x40) = fn_800C4740();
    *(int*)((char*)arg0 + 0x44) = fn_800C4F30(lbl_802702A8 + 0xa3, 0xc0000);
    monster_handler_slot_select(*(int*)((char*)arg0 + 0x40));
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x40));
}

extern int lbl_803682A4;
extern void fn_8020055C(void);
extern void fn_801FE32C(void);

void fn_800C792C(void) {
    if (lbl_803682A4 & 0x60000) {
        fn_8020055C();
    } else {
        fn_801FE32C();
    }
}

extern void fn_80200590(void);
extern void fn_801FE360(void);

void fn_800C7960(void) {
    if (lbl_803682A4 & 0x60000) {
        fn_80200590();
    } else {
        fn_801FE360();
    }
}

extern void IsEuRgb60HzProcPresent(void);
extern void fn_801FEF6C(void);

void fn_800C7994(void) {
    if (lbl_803682A4 & 0x60000) {
        IsEuRgb60HzProcPresent();
    } else {
        fn_801FEF6C();
    }
}

extern void CreateEuRgb60HzProc(void);
extern void fn_801FEFA0(void);

void fn_800C79C8(void) {
    if (lbl_803682A4 & 0x60000) {
        CreateEuRgb60HzProc();
    } else {
        fn_801FEFA0();
    }
}

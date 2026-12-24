extern struct S80330708 {
    unsigned char pad0[0x55];
    unsigned char f55;
    unsigned char pad1[0xb0 - 0x56];
    void* fB0;
    unsigned char pad2[0x578 - 0xb4];
} lbl_80330708;
extern char lbl_80277BC0[];
extern char lbl_80294060[0x4C];

extern void fn_8014C7C0(void*, int);
extern void fn_801455B8(int);
extern void fn_80013A90(char*);
extern void fn_800138F4(void);
extern void fn_800C08AC(char*, void*);
extern void* CreateProcChild(void*, void*);
extern void StartSoundEffect(char*, int);
extern void fn_8013FEF0(void);
extern void* FindProcInstanceByName(char*);
extern void fn_8000A408(void);
extern void fn_8012C964(void*);
extern void fn_8013FEE0(void);
extern void fn_8000A3F8(void);

void fn_80169414(void* arg) {
    fn_8014C7C0(&lbl_80330708, 0);
    fn_801455B8(0);
    fn_80013A90(&lbl_80277BC0[0x85]);
    fn_800138F4();
    fn_800C08AC(&lbl_80277BC0[0x9d], arg);
}

int fn_8016947C(void) {
    return lbl_80330708.f55 != 0;
}

void fn_80169498(void) {
    lbl_80330708.f55 = 1;
}

void fn_801694AC(void* arg0, void* arg1) {
    *(void**)((char*)CreateProcChild(lbl_80294060, arg1) + 0x30) = arg0;
}

void fn_801694E4(void) {
    StartSoundEffect(&lbl_80277BC0[0xae], 0x64);
}

void fn_80169514(void) {
    fn_8013FEF0();
    if (FindProcInstanceByName(&lbl_80277BC0[0xbe]) != 0) {
        fn_8000A408();
    }
}

void fn_80169550(void* arg) {
    lbl_80330708.fB0 = *(void**)((char*)arg + 0x30);
    fn_8012C964(arg);
}

void fn_80169580(void) {
    fn_8013FEE0();
    if (FindProcInstanceByName(&lbl_80277BC0[0xbe]) != 0) {
        fn_8000A3F8();
    }
}

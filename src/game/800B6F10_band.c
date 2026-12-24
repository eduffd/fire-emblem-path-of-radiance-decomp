/* Band of game/monster_800B49D0.s: .text 0x800B6F10-0x800B72CC. */

extern void* GetEventProcInstance(void);
extern void CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void fn_801E2594(void* arg0);
extern int fn_800EB774(void);
extern void ProcClearCallback(void* arg0);
extern void fn_801E047C(void* arg0, void* arg1);
extern void fn_801E3118(void* arg0, void* arg1, int arg2);
extern void fn_801EAABC(void* arg0, void* arg1);
extern void fn_8004EA60(void* arg0, int arg1);
extern void fn_8004EB14(void* arg0, int arg1);
extern void fn_8004F5EC(void* arg0, int arg1);
extern void fn_80107294(void* arg0, int arg1);
extern void fn_801070FC(void* arg0);
extern int fn_800F32A4(void* arg0);
extern void fn_800162B8(void);
extern void fn_801A7CDC(void* arg0);
extern void fn_80016DE0(void);
extern void fn_8002297C(void* arg0);
extern void fn_800163F8(void);
extern void fn_80016180(void);
extern void fn_800BDED8(void* arg0);
extern void fn_801E3654(void* arg0, void* arg1);
extern void HeapFree(void* arg0);
extern void StartSoundEffect(void* arg0, int arg1);

extern void* lbl_80367840;
extern void* lbl_803682F0;
extern unsigned int lbl_80367110;
extern unsigned char lbl_8028D26C[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_8031FFC0[];
extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];

int fn_800B6F10(void) {
    CreateProcChild(lbl_8028D26C, GetEventProcInstance());
    fn_80013864();
    return 1;
}

void fn_800B6F48(void) {
    fn_801E2594(&lbl_803682F0);
}

void fn_800B6F6C(void* arg0) {
    if (fn_800EB774() < 0) {
        ProcClearCallback(arg0);
    } else {
        fn_801E047C(&lbl_803682F0, arg0);
    }
}

void fn_800B6FB8(void* arg0) {
    fn_801E3118(&lbl_803682F0, arg0, 1);
}

int fn_800B6FE4(void* arg0) {
    unsigned long a = (unsigned long)arg0;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    fn_801EAABC(arg0, GetEventProcInstance());
    fn_80013864();
    return 1;
}

int fn_800B7044(int arg0) {
    void* p = *(void**)(lbl_802CA264 + arg0 * 12);
    while (p != 0) {
        void* next = *(void**)((char*)p + 0x184);
        fn_8004EA60(p, 0);
        p = next;
    }
    return 1;
}

int fn_800B7098(int arg0) {
    void* p = *(void**)(lbl_802CA264 + arg0 * 12);
    while (p != 0) {
        void* next = *(void**)((char*)p + 0x184);
        fn_8004EB14(p, 0);
        p = next;
    }
    return 1;
}

int fn_800B70EC(int arg0) {
    void* p = *(void**)(lbl_802CA264 + arg0 * 12);
    while (p != 0) {
        void* next = *(void**)((char*)p + 0x184);
        fn_8004F5EC(p, 0);
        p = next;
    }
    return 1;
}

int fn_800B7140(void* arg0) {
    unsigned long a = (unsigned long)arg0;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    fn_80107294(arg0, 5);
    fn_801070FC(arg0);
    return 1;
}

unsigned char fn_800B719C(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_800F32A4(p);
}

unsigned char fn_800B7200(void) {
    return lbl_8031FFC0[0xa];
}

int fn_800B7210(void) {
    fn_800162B8();
    fn_801A7CDC(lbl_80330EAC);
    fn_80016DE0();
    fn_8002297C(lbl_802CA518);
    return 1;
}

int fn_800B7250(void) {
    fn_800162B8();
    fn_800163F8();
    fn_80016180();
    return 1;
}

int fn_800B727C(void) {
    char buf[0x78];
    fn_800BDED8(lbl_80330708 + 0xB4);
    fn_800162B8();
    fn_801E3654(buf, lbl_80367840);
    HeapFree(lbl_80367840);
    lbl_80367840 = 0;
    return 1;
}

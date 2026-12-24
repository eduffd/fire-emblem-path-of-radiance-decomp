/* Band of game/monster_800B49D0.s: .text 0x800B7828-0x800B7A80. */

extern void* GetEventProcInstance(void);
extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void ProcClearCallback(void* arg0);
extern void fn_801453F0(void);
extern void fn_80145488(void);
extern void fn_80145520(void);
extern void fn_801455B8(int arg0);
extern void fn_80145684(void);
extern void fn_8014571C(void);
extern void StartSoundEffect(void* arg0, int arg1);

extern unsigned int lbl_80367110;
extern unsigned char lbl_80330708[];
extern unsigned char lbl_8028D22C[];

int fn_800B7828(int arg0) {
    void* p;
    fn_80013864();
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    if (arg0 > 1) {
        p = CreateProcChild(lbl_8028D22C, GetEventProcInstance());
        *(int*)((char*)p + 0x60) = arg0 - 1;
    }
    return 1;
}

void fn_800B7890(void* arg0) {
    volatile int* p = (volatile int*)((char*)arg0 + 0x60);
    (*p)--;
    if (*p < 0 || (lbl_80367110 & 1) != 0) {
        ProcClearCallback(arg0);
    }
}

unsigned char fn_800B78D4(void) {
    return lbl_80330708[0xA6] == 2;
}

unsigned char fn_800B78F0(void) {
    return lbl_80330708[0xA6] == 1;
}

unsigned char fn_800B790C(void) {
    int x = lbl_80330708[0xA6];
    return x == 0 || x == 3;
}

unsigned char fn_800B7938(void) {
    return lbl_80330708[0xA6];
}

int fn_800B7948(void) {
    fn_801453F0();
    return 1;
}

int fn_800B796C(void) {
    fn_80145488();
    return 1;
}

int fn_800B7990(void) {
    fn_80145520();
    return 1;
}

int fn_800B79B4(int arg0) {
    if (arg0 < 0) {
        arg0 = 0;
    }
    fn_801455B8(arg0);
    return 1;
}

int fn_800B79E4(void) {
    fn_80145684();
    return 1;
}

int fn_800B7A08(void) {
    fn_8014571C();
    return 1;
}

int fn_800B7A2C(void* arg0) {
    unsigned long a = (unsigned long)arg0;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 3) == 0) {
        StartSoundEffect(arg0, 0x64);
    }
    return 1;
}

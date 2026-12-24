
extern unsigned char lbl_8028D200[];
extern unsigned char UnitTable[];
extern unsigned char lbl_802EFDB8[];
extern unsigned char lbl_8032BB58[];
extern unsigned char BattleAnimState[];
extern void* lbl_80367240;

extern int fn_80019E04(int);
extern void fn_8010FDB8(void*, signed char, signed char, unsigned char, int);
extern void* fn_8010FEEC(void*, signed char, signed char, int, int);
extern void* GetEventProcInstance(void);
extern void CreateProcChild(void*, void*);
extern void fn_80013864(void);
extern void fn_801A7794(void*, void*, void*);
extern void fn_801A5268(void*, int);
extern void DumpBattleAnimFields(void*);
extern int fn_800B864C(void);
extern void fn_80025680(void*, int);
extern void fn_80025690(void*, int);

int fn_800B82D8(int arg0, int arg1, int arg2, int arg3) {
    int v = fn_80019E04(arg3);
    fn_8010FDB8(lbl_8032BB58, (signed char)arg0, (signed char)arg1,
                (unsigned char)arg2, v);
    return 1;
}

int fn_800B8340(int arg0, int arg1, int arg2) {
    unsigned char* p;
    p = fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4, 0);
    p[4] = (unsigned char)arg2;
    p[5] = (unsigned char)arg2;
    p[6] = 0;
    p[7] = 0;
    return 1;
}

int fn_800B83A4(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    unsigned char* p;
    p = fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1,
                    (unsigned char)arg2, (unsigned char)arg3);
    p[4] = (unsigned char)arg4;
    p[5] = (unsigned char)arg5;
    p[6] = 0;
    p[7] = 0;
    return 1;
}

int fn_800B841C(int arg0, int arg1, int arg2) {
    void* p0;
    void* p1;
    p0 = ((unsigned char)arg0 != 0)
             ? UnitTable + ((unsigned char)arg0 - 1) * 0x280
             : 0;
    p1 = ((unsigned char)arg1 != 0)
             ? UnitTable + ((unsigned char)arg1 - 1) * 0x280
             : 0;
    fn_801A7794(BattleAnimState, p0, p1);
    fn_801A5268(BattleAnimState, 0xf);
    DumpBattleAnimFields(BattleAnimState + 0x8a0);
    if ((unsigned char)arg2 != 0) {
        *(unsigned int*)(BattleAnimState + 0xcac) |= 0x8000;
    } else {
        *(unsigned int*)(BattleAnimState + 0xcac) &= 0x7fffffff;
    }
    CreateProcChild(lbl_8028D200, GetEventProcInstance());
    fn_80013864();
    return 1;
}

int fn_800B850C(int arg0, int arg1, int arg2) {
    lbl_802EFDB8[0x61] = 1;
    lbl_802EFDB8[arg0] = arg1;
    *(unsigned short*)(lbl_802EFDB8 + arg0 * 2 + 0x20) = arg2;
    return 1;
}

int fn_800B8534(void) {
    signed char* p;
    unsigned short* q;
    int i;
    int j;
    lbl_802EFDB8[0x61] = 0;
    lbl_802EFDB8[0x60] = 0;
    p = (signed char*)lbl_802EFDB8;
    q = (unsigned short*)lbl_802EFDB8;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 16; j++) {
            p[j] = 0;
            q[j + 0x10] = 0;
        }
        p += 0x10;
        q += 0x20;
    }
    return 1;
}

int fn_800B85EC(void) {
    fn_80025680(lbl_80367240, fn_800B864C());
    return 0;
}

int fn_800B861C(void) {
    fn_80025690(lbl_80367240, fn_800B864C());
    return 0;
}
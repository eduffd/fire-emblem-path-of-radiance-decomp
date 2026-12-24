/* Five-function band of game/monster_8019ED7C.s: .text 0x801A2300-0x801A24C4. */

extern unsigned char lbl_80296F90[0x18];
extern unsigned char lbl_80296FA8[0x24];
extern unsigned char lbl_80296FCC[0x14];
extern unsigned char lbl_80330708[0x578];
extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern unsigned char fn_80183974(void);
extern void fn_80013864(void);
extern void* CreateProcChild(void* arg0, void* arg1);
extern int ProcClearCallback(void* arg0);

static inline unsigned char* initbits(unsigned char* q) {
    q[0x30] = 1;
    q[0x31] = 0;
    q[0x32] = 0;
    *(unsigned short*)(q + 0x34) = 0;
    q[0x33] = lbl_80330708[0xa0];
    q[0x36] = 1;
    *(unsigned int*)(q + 0x3c) = 1;
    q[0x37] = 0;
    q[0x38] = 0;
    return q;
}

int fn_801A2300(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    return p != 0 ? p[0x30] : 1;
}

int fn_801A233C(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x30] = 1;
    return 1;
}

int fn_801A23D0(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x30] = 0;
    return 1;
}

int fn_801A2464(void) {
    int exists = (int)FindProcInstance(lbl_80296FA8) != 0;
    if (exists || fn_80183974() != 0) {
        fn_80013864();
        CreateProcChild(lbl_80296FCC, (void*)GetEventProcInstance());
    }
    return 1;
}

void fn_801A24C4(int param_1) {
    int exists = (int)FindProcInstance(lbl_80296FA8) != 0;
    if (!exists && fn_80183974() == 0) {
        ProcClearCallback((void*)param_1);
    }
}

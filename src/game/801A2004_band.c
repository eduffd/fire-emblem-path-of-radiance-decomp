/* Five-function band of game/monster_8019ED7C.s: .text 0x801A2004-0x801A2300. */

extern unsigned char lbl_80296F90[0x18];
extern unsigned char lbl_80330708[0x578];
extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);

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

int fn_801A2004(int param_1) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    *(unsigned int*)(p + 0x3c) = param_1;
    return 1;
}

int fn_801A2098(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x32] = 0;
    return 1;
}

int fn_801A212C(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x32] = 2;
    return 1;
}

int fn_801A21C0(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x32] = 1;
    return 1;
}

int fn_801A2254(int param_1) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    if (param_1 != 0) {
        p[0x31] = 1;
    } else {
        p[0x31] = 0;
    }
    return 1;
}

/* Seven-function band of game/monster_8019ED7C.s: .text 0x801A25C4-0x801A27F8. */

extern unsigned char lbl_80296F90[0x18];
extern unsigned char lbl_80330708[0x578];
extern int lbl_80367110;
extern char lbl_8027AD98[0xCE];
extern void* FindProcInstance(void*);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void DestroyProcInstance(void);
extern void fn_800C1BDC(void);
extern void fn_80016180(void);
extern void fn_8005376C(void);
extern void* GetBMap(void);
extern int fn_80040824(void);
extern void fn_8004496C(void* arg0, int arg1);
extern void fn_8004DC54(int arg0);
extern void fn_80067708(int arg0, int arg1, void* arg2, int arg3);
extern void HeapFree(void* arg0);
extern void fn_801A27F8(void);
extern void* fn_800C45B8(int arg0, void* arg1, int arg2);
extern int GXGetTexBufferSize(int arg0, int arg1, int arg2, int arg3, int arg4);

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

void fn_801A25C4(void) {
    if ((lbl_80367110 & 1) != 0) {
        DestroyProcInstance();
        fn_800C1BDC();
        fn_80016180();
        fn_8005376C();
    }
}

int fn_801A25FC(int param_1) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    p = p != 0 ? p : initbits(CreateProcInstance(lbl_80296F90, GetEventProcInstance()));
    p[0x38] = param_1;
    return 1;
}

int fn_801A2690(void) {
    unsigned char* p = FindProcInstance(lbl_80296F90);
    return p == 0 ? 0 : p[0x38];
}

void fn_801A26CC(void* arg0) {
    lbl_80330708[0xa0] = *(unsigned char*)((char*)arg0 + 0x33);
    if (*(unsigned char*)((char*)arg0 + 0x36) == 0) {
        lbl_80367110 &= ~0x1000;
        if ((unsigned char)fn_80040824() != 0) {
            fn_8004496C(GetBMap(), 1);
        }
    }
    fn_8004DC54(1);
}

void fn_801A2730(int param_1) {
    fn_80067708(4, 2, fn_801A27F8, param_1);
}

void fn_801A2764(void* param_1) {
    HeapFree(*(void**)((char*)param_1 + 0x30));
    *(void**)((char*)param_1 + 0x30) = 0;
    *(void**)((char*)param_1 + 0x30) = 0;
}

void fn_801A27A0(void* param_1) {
    int size;
    size = GXGetTexBufferSize(0x260, 0x1c0, 4, 0, 0);
    *(void**)((char*)param_1 + 0x30) = fn_800C45B8(size, (char*)((int)lbl_8027AD98 + 0x5c5), 0);
}

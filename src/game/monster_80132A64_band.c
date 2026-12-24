/* Eight-function band of game/monster_80132A64.s: .text 0x80132A64-0x80132CFC. */
#pragma opt_common_subs off

extern char* strcpy(char*, const char*);
extern void fn_801E35BC(void*, int);
extern void* CreateProcChild(void*, void*);
extern void fn_8016A6A4(void*);
extern void fn_80161F7C(void*);
extern void fn_8003F670(int);
extern void fn_8016A650(void*, int);
extern void fn_80162018(void*);
extern void fn_801620AC(void);
extern int fn_8003FCCC(void);
extern int fn_80161FB8(void*);
extern void ProcClearCallback(void*);
extern void fn_80162054(void*);
extern unsigned char* fn_8014D8FC(void*);
extern void fn_8016A5DC(void*, int, float);
extern void fn_8016E9DC(void*);
extern void fn_801CE070(void*, void*, void*);

extern unsigned char lbl_80331FB8[0x48];
extern char lbl_80276270[0x6C];
extern unsigned char lbl_80330708[0x578];
extern float lbl_8036A5A0;
extern char lbl_8032FE80[0x40];
extern char lbl_802762DC[0x1D];

int fn_80132A64(void) {
    int i;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 1;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 2;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 4;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 8;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 0x10;
    *(unsigned short*)(lbl_80331FB8 + 0x10) |= 0x20;
    for (i = 0; i < 0x80; i++) {
        fn_801E35BC(lbl_80331FB8, i);
    }
    return 6;
}

void* fn_80132B00(void* arg0, int arg1) {
    void* p = CreateProcChild(lbl_80276270, arg0);
    if (p != 0) {
        fn_8016A6A4(p);
    }
    *(int*)((char*)p + 0x44) = arg1;
    return p;
}

void fn_80132B58(void* arg) {
    fn_80161F7C(arg);
    fn_8003F670(*(int*)((char*)arg + 0x48));
    if (arg != 0) {
        fn_8016A650(arg, 0);
    }
}

void fn_80132BA0(void* arg) {
    fn_80162018(arg);
    fn_801620AC();
    *(int*)((char*)arg + 0x48) = fn_8003FCCC();
}

void fn_80132BD8(void* arg) {
    if (fn_80161FB8(arg) != 0) {
        ProcClearCallback(arg);
    }
}

void fn_80132C14(void* arg) {
    unsigned char* p;
    fn_80162054(arg);
    p = fn_8014D8FC(lbl_80330708);
    fn_8016A5DC(arg, *(int*)(p + 0x44), lbl_8036A5A0);
}

void fn_80132C5C(void* arg) {
    switch (*(int*)((char*)arg + 0x44)) {
    case 0:
        fn_8016E9DC(arg);
        break;
    case 1:
        strcpy(lbl_8032FE80, lbl_802762DC + 0x2C);
        fn_801CE070(lbl_8032FE80, &lbl_802762DC[0x2C], arg);
        break;
    }
}

void fn_80132CDC(void* arg) {
    ProcClearCallback(arg);
}

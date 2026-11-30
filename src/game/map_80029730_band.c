extern void fn_800F214C(void);
extern void fn_800F20E0(void);
extern void fn_800F0BFC(int a, int b);
extern void fn_800F0BC8(void);
extern unsigned char fn_800AA188(void);
extern unsigned long lbl_80367110[2];
extern unsigned char lbl_80330708[0x578];

typedef struct S297C0 {
    void* field0;
    unsigned char pad04[8];
    unsigned char fieldC;
    unsigned char pad0D[3];
    void* field10;
} S297C0;

extern unsigned char lbl_80284C98[];
extern unsigned char lbl_802842A4[];
extern void fn_800C4588(void* arg);
extern void fn_800C428C(void* arg);

void fn_80029730(void) {
    fn_800F214C();
    fn_800F20E0();
    fn_800F0BFC(*(float*)((char*)lbl_80330708 + 0x524),
                *(float*)((char*)lbl_80330708 + 0x528));
    fn_800F0BC8();
}

void fn_80029784(void) {
    if (fn_800AA188() != 0 && (lbl_80367110[0] & 0x80) == 0) {
        fn_800F214C();
        fn_800F20E0();
    }
}

void* fn_800297C0(void* arg0, signed short arg1) {
    if (arg0 != 0) {
        ((S297C0*)arg0)->field10 = &lbl_80284C98;
        if (arg0 != 0) {
            ((S297C0*)arg0)->field10 = &lbl_802842A4;
            if (((S297C0*)arg0)->fieldC != 0) {
                fn_800C4588(((S297C0*)arg0)->field0);
                ((S297C0*)arg0)->field0 = 0;
                ((S297C0*)arg0)->fieldC = 0;
            }
        }
        if (arg1 > 0) {
            fn_800C428C(arg0);
        }
    }
    return arg0;
}

unsigned long fn_80029848(unsigned long* arg) {
    return arg[1] - arg[0];
}

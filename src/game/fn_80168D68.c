extern char lbl_80277A20[];
extern char alt_80277A20[];

extern struct S80330D68 {
    unsigned char pad0[0xc4];
    unsigned char fC4;
    unsigned char pad1[0xf4 - 0xc5];
    float fF4;
    float fF8;
    unsigned char pad2[0x10c - 0xfc];
    float f10C;
    float f110;
    unsigned char pad3[0x128 - 0x114];
} HelpWindowState;

extern int fn_8005C6A0(void* arg0);
extern void fn_8006EEFC(void* arg0, void* arg1);
extern void ProcClearCallback(void* arg0);

void fn_80168D68(void* arg) {
    unsigned char flag;

    if ((fn_8005C6A0(&lbl_80277A20[0x42]) & 0x2000) == 0) {
        flag = 0;
    } else {
        fn_8006EEFC(&HelpWindowState.fC4, &alt_80277A20[0x42]);
        flag = 1;
    }
    if (flag) {
        ProcClearCallback(arg);
    }
}

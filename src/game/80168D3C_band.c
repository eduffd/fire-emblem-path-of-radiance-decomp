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

extern void fn_801676AC(void*, void*);

void fn_80168D3C(void* arg) {
    fn_801676AC(&HelpWindowState, arg);
}

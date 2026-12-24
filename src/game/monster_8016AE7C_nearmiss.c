extern signed char lbl_803680F0;
extern void* lbl_803680F4;
extern signed char lbl_803680F8;
extern void* lbl_803680FC;

extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80293D64[];
extern unsigned char lbl_802940AC[];
extern unsigned char lbl_80294144[];
extern unsigned char lbl_80294194[];
extern float lbl_8036A9D0;
extern float lbl_8036A9D4;

extern void* HeapAlloc(int arg0);
extern void BuildMenuItems(void* arg0, int arg1, int arg2);
extern void ResolveMessageText(void* arg0);

extern char lbl_80277BC0[];

int fn_8016AE7C(void* arg0, int arg1, void* arg2) {
    void* p;
    float f;

    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        return 0;
    }
    if (lbl_803680F0 == 0) {
        lbl_803680F4 = &lbl_80294194;
        lbl_803680F0 = 1;
    }
    if (lbl_803680F8 == 0) {
        lbl_803680FC = &lbl_80294144;
        lbl_803680F8 = 1;
    }
    p = HeapAlloc(0x20);
    if (p != 0) {
        *(void**)((char*)p + 0x4) = &lbl_802845E8;
        *(void**)((char*)p + 0x0) = &lbl_80293D64;
        *(void**)((char*)p + 0x4) = &lbl_802920E0;
        *(unsigned short*)((char*)p + 0x8) = 0;
        *(unsigned short*)((char*)p + 0xa) = 0;
        *(unsigned short*)((char*)p + 0xc) = 0x80;
        *(unsigned short*)((char*)p + 0xe) = 0;
        *(unsigned short*)((char*)p + 0x10) = 2;
        *(unsigned short*)((char*)p + 0x12) = 0xc;
        *(unsigned short*)((char*)p + 0x14) = 0x10;
        *(unsigned short*)((char*)p + 0x16) = 0;
        f = lbl_8036A9D0;
        *(float*)((char*)p + 0x18) = f;
        *(unsigned short*)((char*)p + 0x1c) = 0x20;
        *(unsigned short*)((char*)p + 0x1e) = 4;
        *(void**)((char*)p + 0x4) = &lbl_802940AC;
    }
    *(unsigned short*)((char*)p + 0x8) = 0x9e;
    *(unsigned short*)((char*)p + 0xa) = 0xb5;
    *(unsigned short*)((char*)p + 0xc) = 0x8a;
    *(unsigned short*)((char*)p + 0x14) = 0;
    f = lbl_8036A9D4;
    *(float*)((char*)p + 0x18) = f;
    *(unsigned short*)((char*)p + 0x1e) = 4;
    BuildMenuItems(p, arg1, 0);
    return 4;
}

void fn_8016AFC4(void) {
    ResolveMessageText(&lbl_80277BC0[0x20b]);
}
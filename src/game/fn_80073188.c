extern void* memset(void*, int, int);
extern void* lbl_803682F0;
extern char lbl_8026BE40[];
extern unsigned char lbl_80311D50[0x1ea];
extern void fn_801E3118(void*, void*, int, void*, void*);

void fn_80073188(void* arg0) {
    memset(lbl_80311D50, 0, 0x1ea);
    *(unsigned short*)((char*)lbl_80311D50 + 0x2) = 0;
    *(unsigned short*)((char*)lbl_80311D50 + 0x0) = 0;
    *(unsigned short*)((char*)lbl_80311D50 + 0x1e) = 0;
    *(void**)((char*)arg0 + 0x34) = &lbl_8026BE40[0x1a6];
    *(unsigned short*)((char*)arg0 + 0x38) = 0;
    *(unsigned short*)((char*)arg0 + 0x3a) = 0x20;
    fn_801E3118(&lbl_803682F0, arg0, 1, &lbl_8026BE40[0x1a6], lbl_80311D50);
}

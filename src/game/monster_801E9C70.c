extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80142060(void* arg0);
extern char lbl_80299FE0[];

void* fn_801E9C70(void* arg0) {
    void* p = CreateProcChild(lbl_80299FE0, arg0);

    if (p != 0) {
        *(unsigned char*)((char*)p + 0x30) = 0;
        *(unsigned char*)((char*)p + 0x31) = 0;
        *(unsigned char*)((char*)p + 0x32) = 0;
        *(unsigned char*)((char*)p + 0x33) = 0;
        *(unsigned char*)((char*)p + 0x34) = 0;
        *(unsigned short*)((char*)p + 0x36) = 0;
        *(unsigned short*)((char*)p + 0x38) = 0;
        *(unsigned short*)((char*)p + 0x3A) = 8;
        *(short*)((char*)p + 0x3C) = -1;
        *(short*)((char*)p + 0x3E) = -1;
        *(int*)((char*)p + 0x40) = 0;
        *(int*)((char*)p + 0x44) = 0;
        *(int*)((char*)p + 0x48) = 0;
        *(int*)((char*)p + 0x4C) = 0;
        fn_80142060((char*)p + 0x50);
        *(int*)((char*)p + 0x5C) = 0;
        *(int*)((char*)p + 0x60) = 0;
        *(int*)((char*)p + 0x64) = 0;
    }
    return p;
}

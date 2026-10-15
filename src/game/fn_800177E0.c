extern unsigned char lbl_802841B0[0x2C];
extern char lbl_80268330[];

void* fn_8000CAF0(const void* arg0, void* arg1);
void* fn_800C4638(int arg0, const char* arg1, int arg2);

void fn_800177E0(void* arg) {
    void* obj;
    obj = fn_8000CAF0(lbl_802841B0, arg);
    *(void**)((char*)obj + 0x40) = fn_800C4638(0x1400, lbl_80268330 + 0x4e, 0);
    *(unsigned char*)((char*)obj + 0x44) = 0;
    *(unsigned char*)((char*)obj + 0x3c) = 0;
}

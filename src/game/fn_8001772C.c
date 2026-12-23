extern unsigned char lbl_802841B0[0x2C];
extern void* FindProcInstance(unsigned char* arg);

int fn_8001772C(void) {
    void* handle = FindProcInstance(lbl_802841B0);
    int result;
    if (handle != 0 && *(unsigned char*)((char*)handle + 0x3c) == 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

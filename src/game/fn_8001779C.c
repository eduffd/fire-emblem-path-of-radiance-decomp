extern unsigned char lbl_802841B0[0x2C];
extern void* FindProcInstance(unsigned char* arg);
extern void fn_800180F4(void* arg0, int arg1);

void fn_8001779C(unsigned char arg) {
    void* handle = FindProcInstance(lbl_802841B0);
    if (handle != 0) {
        fn_800180F4(handle, arg);
    }
}

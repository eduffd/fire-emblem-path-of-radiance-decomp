extern unsigned char lbl_802841B0[0x2C];
extern void* fn_8000C0C0(unsigned char* arg);
extern void fn_800180F4(void* arg0, int arg1);

void fn_8001779C(unsigned char arg) {
    void* handle = fn_8000C0C0(lbl_802841B0);
    if (handle != 0) {
        fn_800180F4(handle, arg);
    }
}

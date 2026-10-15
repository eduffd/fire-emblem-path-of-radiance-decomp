extern int* lbl_80367240;
extern void fn_8000C188();

void fn_8005906C(void* arg0) {
    if ((lbl_80367240[2] ^ lbl_80367240[1]) & lbl_80367240[1] & 0x1f70) {
        fn_8000C188();
        return;
    }
    *(short*)((char*)arg0 + 0x30) = *(short*)((char*)arg0 + 0x30) + 1;
    if (*(short*)((char*)arg0 + 0x30) == *(short*)((char*)arg0 + 0x32)) {
        fn_8000C188();
    }
}

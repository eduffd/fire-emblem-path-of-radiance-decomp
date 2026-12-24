extern int* lbl_80367240;
extern void ProcClearCallback();

void fn_8005906C(void* arg0) {
    if ((lbl_80367240[2] ^ lbl_80367240[1]) & lbl_80367240[1] & 0x1f70) {
        ProcClearCallback();
        return;
    }
    *(short*)((char*)arg0 + 0x30) = *(short*)((char*)arg0 + 0x30) + 1;
    if (*(short*)((char*)arg0 + 0x30) == *(short*)((char*)arg0 + 0x32)) {
        ProcClearCallback();
    }
}

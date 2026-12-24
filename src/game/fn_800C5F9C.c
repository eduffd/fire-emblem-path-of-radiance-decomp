extern void ProcClearCallback(void);
extern void* lbl_80367240;

void fn_800C5F9C(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x38) = 1;
    if ((++*(unsigned int*)((char*)arg0 + 0x3c) >= 0xdb6) ||
        ((*(unsigned int*)((char*)lbl_80367240 + 4) &
          (*(unsigned int*)((char*)lbl_80367240 + 8) ^ *(unsigned int*)((char*)lbl_80367240 + 4))) & 0x1f70)) {
        *(unsigned int*)((char*)arg0 + 0x3c) = 0;
        ProcClearCallback();
    }
}

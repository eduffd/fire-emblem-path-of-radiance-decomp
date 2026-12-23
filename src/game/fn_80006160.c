extern unsigned char lbl_802832FC[0x44C];

extern void* FindProcInstance(unsigned char* arg);

void fn_80006160(unsigned int arg0) {
    *(unsigned int*)((char*)FindProcInstance(lbl_802832FC) + 0x64) = arg0;
}

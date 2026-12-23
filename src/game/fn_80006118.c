extern unsigned char lbl_802832FC[0x44C];
extern void* lbl_803682F0[2];

extern void* FindProcInstance(unsigned char* arg);

void fn_80006118(void) {
    unsigned char* ptr = lbl_803682F0[1];
    ptr[0x64] = *(unsigned int*)((char*)FindProcInstance(lbl_802832FC) + 0x64);
    ptr[0x65] = 0xa;
}

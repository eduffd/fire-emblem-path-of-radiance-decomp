extern unsigned char lbl_802832FC[0x44C];
extern void* lbl_803682F0[2];

extern void* fn_8000C0C0(unsigned char* arg);

void fn_80006118(void) {
    unsigned char* ptr = lbl_803682F0[1];
    ptr[0x64] = *(unsigned int*)((char*)fn_8000C0C0(lbl_802832FC) + 0x64);
    ptr[0x65] = 0xa;
}

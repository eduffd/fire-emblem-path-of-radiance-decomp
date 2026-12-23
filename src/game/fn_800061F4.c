extern unsigned char lbl_802832FC[0x44C];

extern void* FindProcInstance(unsigned char* arg);

unsigned int fn_800061F4(void) {
    return *(unsigned int*)((char*)FindProcInstance(lbl_802832FC) + 0x60);
}

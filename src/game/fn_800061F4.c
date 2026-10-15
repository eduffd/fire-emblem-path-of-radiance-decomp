extern unsigned char lbl_802832FC[0x44C];

extern void* fn_8000C0C0(unsigned char* arg);

unsigned int fn_800061F4(void) {
    return *(unsigned int*)((char*)fn_8000C0C0(lbl_802832FC) + 0x60);
}

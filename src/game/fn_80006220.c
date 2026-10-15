extern unsigned char lbl_802832FC[0x44C];

extern void* fn_8000C0C0(unsigned char* arg);

void fn_80006220(unsigned int arg0) {
    *(unsigned int*)((char*)fn_8000C0C0(lbl_802832FC) + 0x60) = arg0;
}

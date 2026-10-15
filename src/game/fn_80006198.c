extern unsigned char lbl_802832FC[0x44C];

extern void* fn_8000C0C0(unsigned char* arg);
extern void fn_8000C070(void* arg0, unsigned int arg1);

void fn_80006198(void) {
    void* ptr = fn_8000C0C0(lbl_802832FC);
    fn_8000C070(ptr, *(unsigned int*)((char*)ptr + 0x60) & 0xFF);
}

extern unsigned char lbl_802832FC[0x44C];

extern void* FindProcInstance(unsigned char* arg);
extern void fn_8000C070(void* arg0, unsigned int arg1);

void fn_80006198(void) {
    void* ptr = FindProcInstance(lbl_802832FC);
    fn_8000C070(ptr, *(unsigned int*)((char*)ptr + 0x60) & 0xFF);
}

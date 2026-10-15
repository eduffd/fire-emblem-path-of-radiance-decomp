extern void fn_8005EB80(void* arg0, int arg1);
extern void fn_8005EA14(void* arg0);

void fn_80058910(void* arg0, unsigned char arg1) {
    if (arg1 != 0) {
        fn_8005EB80(*(void**)((char*)arg0 + 0x34), 6);
        *(unsigned short*)((char*)arg0 + 0x54) |= 0x4;
    } else {
        fn_8005EA14(*(void**)((char*)arg0 + 0x34));
        *(unsigned short*)((char*)arg0 + 0x54) &= ~0x4;
    }
}

extern void fn_8005EA14(void* arg0);
extern void fn_8000C60C(void* arg0);
extern void fn_800C4588(void* arg0);

void fn_80058008(void* arg0) {
    if (*(unsigned short*)((char*)arg0 + 0x54) & 0x4) {
        fn_8005EA14(*(void**)((char*)arg0 + 0x34));
    }
    fn_8000C60C(*(void**)((char*)arg0 + 0x30));
    fn_800C4588(*(void**)((char*)arg0 + 0x44));
    *(int*)((char*)arg0 + 0x44) = 0;
    fn_800C4588(*(void**)((char*)arg0 + 0x40));
    *(int*)((char*)arg0 + 0x40) = 0;
}

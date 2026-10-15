extern void fn_800C4588(void* arg0);

void fn_80056698(void* arg0) {
    fn_800C4588(*(void**)((char*)arg0 + 0x30));
    *(void**)((char*)arg0 + 0x30) = 0;
    *(void**)((char*)arg0 + 0x30) = 0;
}

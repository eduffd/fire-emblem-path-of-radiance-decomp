extern unsigned char fn_80055248(void*);
extern void ProcClearCallback(void*);

void fn_80054808(void* arg) {
    void* p = *(void**)((char*)arg + 0x30);
    p = *(void**)((char*)p + 0x2c);
    p = *(void**)((char*)p + 0x0);
    if (fn_80055248(p)) {
        ProcClearCallback(arg);
    }
}

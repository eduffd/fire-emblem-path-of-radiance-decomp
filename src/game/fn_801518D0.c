extern void* fn_800536FC(unsigned short id);
extern int fn_8005F9B8(void* arg0, void* arg1);

int fn_801518D0(void* arg0, void* arg1) {
    void* p;
    int result;
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        p = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (p != 0) {
            result = fn_8005F9B8(p, arg1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    return result;
}

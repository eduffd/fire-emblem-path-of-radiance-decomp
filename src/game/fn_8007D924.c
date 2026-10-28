void fn_8007D924(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);
    signed char* q = (signed char*)((char*)p + 9);
    if (*(int*)((char*)p + 0x20) == 1) {
        *q += 1;
        if (*q > 2) {
            *q = 0;
        }
    } else {
        *q -= 1;
        if (*q < 0) {
            *q = 2;
        }
    }
    *(unsigned short*)((char*)p + 6) = 7;
}

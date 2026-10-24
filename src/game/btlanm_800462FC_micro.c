void* fn_80060638(void*);
void fn_80068558(void*, int, int);
unsigned char fn_800688D4(void*, int, int, unsigned);
void* fn_80046424(void*, int, int, unsigned);

void fn_800462FC(void* h, int a, int b) {
    char* e = (char*)*(void**)((char*)h + 0x10);
    int i = 0;

    while (i < (short)*(short*)((char*)h + 4)) {
        fn_80068558(fn_80060638(e + 4), a, b);
        i++;
        e += 0xC0;
    }
}

void* fn_80046360(void* h, int a, int b, unsigned mask1, unsigned mask2,
    unsigned arg6) {
    void* found = 0;
    char* e = (char*)*(void**)((char*)h + 0x10);
    int i = 0;

    while (i < (short)*(short*)((char*)h + 4)) {
        char* p = e + 4;
        unsigned w = *(unsigned*)((char*)e + 0xbc);

        if ((w & mask2) == 0 && (mask1 & w) == mask1) {
            if (fn_800688D4(fn_80060638(p), a, b, arg6) != 0) {
                found = e;
            }
        }
        i++;
        e += 0xC0;
    }
    return found;
}

void* fn_80046400(void* h, int a, int b) {
    return fn_80046424(h, a, b, 0);
}

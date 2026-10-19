extern void fn_8014E864(void*);
extern void fn_80067708(int, unsigned char, void (*)(void*), void*);

void fn_8014E7F8(void* arg) {
    if (*(void**)((char*)arg + 0x54) != 0) {
        fn_8014E864(arg);
    }
}

void fn_8014E824(void* arg) {
    if (*(void**)((char*)arg + 0x54) != 0) {
        fn_80067708(2, *(unsigned char*)((char*)arg + 0x87), fn_8014E864, arg);
    }
}

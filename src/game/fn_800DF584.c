typedef void (*TVirt)(void*, int);

void fn_800DF584(void* arg0, int arg1) {
    void* p;
    if (*(unsigned char*)((char*)arg0 + 0x3c)) {
        p = *(void**)((char*)arg0 + 0x38);
        if (p && *(unsigned char*)((char*)p + 0x2c) && *(unsigned char*)((char*)arg0 + 0x2c)) {
            register TVirt method;
            asm {
                lwz r12, 0x40(r3)
                lwz method, 0x14(r12)
            }
            method(arg0, arg1);
        }
    }
}

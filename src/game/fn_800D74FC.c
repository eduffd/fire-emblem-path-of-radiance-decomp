typedef void (*TMethod3)(void*, unsigned int, unsigned int, unsigned int);

extern unsigned int* lbl_80367240;

void fn_800D74FC(void* arg0) {
    register unsigned int* ptr;
    register TMethod3 method;

    ptr = lbl_80367240;
    asm {
        lwz r12, 0xC(r3)
        lwz method, 0xC(r12)
    }
    method(arg0, ptr[1], ptr[1] & (ptr[2] ^ ptr[1]), ptr[3]);
}

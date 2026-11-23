typedef void (*TMethod)(void*);

extern void fn_801569C4(int arg0, int arg1, short arg2, short arg3, int arg4, int arg5);

void fn_80134B58(void* arg0) {
    register TMethod method;

    asm {
        lwz r12, 0(r3)
        lwz method, 0x10(r12)
    }
    method(arg0);
    if (*(unsigned char*)((char*)arg0 + 0x3D) != 0) {
        fn_801569C4(0, 0,
            (short)(*(short*)((char*)arg0 + 0xE) - *(short*)((char*)arg0 + 0xA)),
            (short)(*(short*)((char*)arg0 + 0x10) - *(short*)((char*)arg0 + 0xC)),
            0xE6, 0x10);
    }
}

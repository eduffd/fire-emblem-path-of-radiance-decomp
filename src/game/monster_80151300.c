extern void fn_800D7254(void);

void fn_80151330(void* arg0, int arg1, int arg2, int arg3) {
    register int (*method)(void*, int, int, int);
    register void* x;
    fn_800D7254();
    x = *(void**)((char*)arg0 + 0x424);
    asm {
        lwz r12, 0x40(x);
        lwz method, 0x58(r12);
    }
    method(x, arg1, arg2, arg3);
}

typedef void (*TMethod4)(void*, void*, void*, void*);

extern void fn_800D7254(void* arg0, void* arg1, void* arg2, void* arg3);

void fn_800D6FF0(void* arg0, void* arg1, void* arg2, void* arg3) {
    register void* obj;
    register TMethod4 method;

    fn_800D7254(arg0, arg1, arg2, arg3);
    obj = *(void**)((char*)arg0 + 0x424);
    asm {
        lwz r12, 0x40(obj)
        lwz method, 0x58(r12)
    }
    method(obj, arg1, arg2, arg3);
}

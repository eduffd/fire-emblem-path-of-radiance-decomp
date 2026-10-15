void fn_80019384(void* arg, int val) {
    register void* obj;
    register float (*method)(void*, int);
    *(int*)((char*)arg + 0x20) = val & 3;
    obj = arg;
    asm {
        lwz r12, 0x74(obj)
        lwz method, 0x10(r12)
    }
    *(float*)((char*)obj + 0xc) = method(obj, *(int*)((char*)obj + 0x20));
}

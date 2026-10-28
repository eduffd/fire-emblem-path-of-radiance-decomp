typedef void* (*TMethod)(void*, char*, char*);

extern char lbl_802704F8[];
extern int fn_801519C0(void* arg);

int fn_800CD53C(void* arg) {
    register void* obj;
    register char* s1;
    register char* s2;
    register TMethod method;
    void* result;

    obj = *(void**)((char*)arg + 4);
    s1 = &lbl_802704F8[0x3d0];
    s2 = &lbl_802704F8[0x3d7];
    asm {
        lwz r12, 0x10(obj)
        lwz method, 0x14(r12)
    }
    result = method(obj, s1, s2);
    return result != 0 ? fn_801519C0(result) : 0;
}

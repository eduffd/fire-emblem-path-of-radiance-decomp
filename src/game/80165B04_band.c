extern void fn_80040844(void);
extern void fn_800472D4(void);

void* fn_80165B04(void* arg) {
    return *(void**)((char*)arg + 0x50);
}

void* fn_80165B0C(void* arg) {
    return *(void**)((char*)arg + 0x4C);
}

void* fn_80165B14(void* arg) {
    return *(void**)((char*)arg + 0x48);
}

void fn_80165B1C(void) {
    fn_80040844();
    fn_800472D4();
}

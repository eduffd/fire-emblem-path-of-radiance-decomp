extern void* fn_8000E0E4(void* arg);

void* fn_80072170(void* p) {
    return fn_8000E0E4(*(void**)((char*)p + 4));
}

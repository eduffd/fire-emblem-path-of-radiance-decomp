void* fn_80055204(void* arg0, int arg1) {
    char* p;
    if (!arg0) {
        return 0;
    }
    p = (char*)arg0 + 0x28c;
    if (!p) {
        return 0;
    }
    p = *(char**)p;
    if (p != 0) {
        p += arg1 * 4;
        return *(void**)(p + 0x40);
    }
    return 0;
}

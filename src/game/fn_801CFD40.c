void fn_801CFD40(void* arg0, int arg1) {
    if (*(signed char*)((char*)arg0 + (arg1 << 3) + 0xec) == 0) {
        return;
    }
    *(signed char*)((char*)arg0 + (arg1 << 3) + 0xec) = 3;
}

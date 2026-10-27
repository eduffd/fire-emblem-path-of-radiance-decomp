void fn_801D027C(void* arg0, int arg1) {
    if (*(signed char*)((char*)arg0 + (arg1 << 3) + 0x28) == 0) {
        return;
    }
    *(signed char*)((char*)arg0 + (arg1 << 3) + 0x28) = 5;
}

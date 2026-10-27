void fn_801D0460(void* arg0, int arg1) {
    if (arg1 >= 3) {
        return;
    }
    *(int*)((char*)arg0 + 8) |= 0x100 << arg1;
}

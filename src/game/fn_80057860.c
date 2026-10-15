void fn_80057860(void* arg0, int arg1) {
    int v = *(int*)((char*)arg0 + 0x14) - *(int*)((char*)arg0 + 0x18);

    if (arg1 > v) {
        arg1 = v;
    }
    *(int*)((char*)arg0 + 0x1c) = arg1;
}

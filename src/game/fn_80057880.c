void fn_80057880(void* arg0, int arg1) {
    int v = *(int*)((char*)arg0 + 0x14);

    if (arg1 > v) {
        arg1 = v;
    }
    *(int*)((char*)arg0 + 0x18) = arg1;
}

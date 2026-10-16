int fn_800DC38C(void* arg0, unsigned int arg1) {
    if (arg1 < *(unsigned int*)((char*)arg0 + 0xbc)) {
        return ((int*)*(void**)((char*)arg0 + 0xc0))[arg1];
    }
    return 0;
}

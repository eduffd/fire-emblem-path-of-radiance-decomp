int fn_80037004(void* arg0, int arg1) {
    char* p;
    p = (char*)*(int*)((char*)arg0 + 0x188);
    p = (char*)*(int*)(p + 0x50);
    p = p + (arg1 << 3);
    return *(int*)(p + 8);
}

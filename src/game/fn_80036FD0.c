int fn_80016B7C(int);

int fn_80036FD0(void* arg0, int arg1) {
    char* p;
    int val;
    p = (char*)*(int*)((char*)arg0 + 0x188);
    p = (char*)*(int*)(p + 0x50);
    p = p + (arg1 << 3);
    val = *(int*)(p + 8);
    return fn_80016B7C(val);
}

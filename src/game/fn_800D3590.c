int fn_800D3590(void* arg0) {
    int a;
    int b;
    a = *(int*)((char*)arg0 + 4);
    b = *(int*)((char*)arg0 + 8);
    return a & (b ^ a);
}

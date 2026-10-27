void fn_800E9020(void* arg0, void* arg1) {
    float x;
    float y;
    float z;
    x = *(float*)((char*)arg1 + 0);
    y = *(float*)((char*)arg1 + 4);
    *(float*)((char*)arg0 + 0xe4) = x;
    z = *(float*)((char*)arg1 + 8);
    *(float*)((char*)arg0 + 0xe8) = y;
    *(float*)((char*)arg0 + 0xec) = z;
}

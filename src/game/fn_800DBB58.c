void fn_800DBB58(void* arg0, void* arg1) {
    float z;
    float y;
    float x;
    x = *(float*)((char*)arg1 + 0x68);
    y = *(float*)((char*)arg1 + 0x64);
    z = *(float*)((char*)arg1 + 0x60);
    *(float*)((char*)arg0 + 0) = z;
    *(float*)((char*)arg0 + 4) = y;
    *(float*)((char*)arg0 + 8) = x;
}

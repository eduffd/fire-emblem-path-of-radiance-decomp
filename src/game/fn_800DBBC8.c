void fn_800DBBC8(void* arg0, void* arg1) {
    float z;
    float y;
    float x;
    x = *(float*)((char*)arg1 + 0x50);
    y = *(float*)((char*)arg1 + 0x4c);
    z = *(float*)((char*)arg1 + 0x48);
    *(float*)((char*)arg0 + 0) = z;
    *(float*)((char*)arg0 + 4) = y;
    *(float*)((char*)arg0 + 8) = x;
}

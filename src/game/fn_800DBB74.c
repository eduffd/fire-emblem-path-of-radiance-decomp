void fn_800DBB74(void* arg0, void* arg1) {
    float z;
    float y;
    float x;
    x = *(float*)((char*)arg1 + 0x5c);
    y = *(float*)((char*)arg1 + 0x58);
    z = *(float*)((char*)arg1 + 0x54);
    *(float*)((char*)arg0 + 0) = z;
    *(float*)((char*)arg0 + 4) = y;
    *(float*)((char*)arg0 + 8) = x;
}

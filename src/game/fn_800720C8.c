void fn_800720C8(void* arg0, void* arg1) {
    short a = *(short*)((char*)arg1 + 0x32);
    short b = *(short*)((char*)arg1 + 0x36);
    int t = (a + b) / 2;
    if (t <= 0xe0) {
        return;
    }
    *(short*)((char*)arg1 + 0x32) = (0x1c0 - b) / 2;
}

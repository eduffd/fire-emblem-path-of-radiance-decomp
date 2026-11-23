void fn_801CFC4C(void* arg0, int arg1) {
    if (arg1 <= 0) {
        arg1 = 1;
    }
    *(unsigned char*)((char*)arg0 + 0x158) = 0xFF;
    *(unsigned char*)((char*)arg0 + 0x159) = 0;
    *(short*)((char*)arg0 + 0x154) = 0;
    *(short*)((char*)arg0 + 0x156) = arg1;
    *(int*)((char*)arg0 + 8) |= 2;
}

void fn_801CFC80(void* arg0, int arg1) {
    if (arg1 <= 0) {
        arg1 = 1;
    }
    *(unsigned char*)((char*)arg0 + 0x158) = 0;
    *(unsigned char*)((char*)arg0 + 0x159) = 0xFF;
    *(short*)((char*)arg0 + 0x154) = 0;
    *(short*)((char*)arg0 + 0x156) = arg1;
    *(int*)((char*)arg0 + 8) |= 2;
}

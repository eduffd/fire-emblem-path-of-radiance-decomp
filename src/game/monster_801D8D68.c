void fn_801D8D78(void* arg0, int arg1, int arg2, int arg3, int arg4) {
    short vA = *(short*)((char*)arg0 + 0xa);
    short v8 = *(short*)((char*)arg0 + 8);

    *(short*)arg0 = *(short*)arg0 | 1;
    if (arg3 & 0xff) {
        *(short*)arg0 = *(short*)arg0 | 2;
    } else {
        *(short*)arg0 = *(short*)arg0 & ~2;
    }
    if (arg4 & 0xff) {
        *(short*)arg0 = *(short*)arg0 | 4;
    } else {
        *(short*)arg0 = *(short*)arg0 & ~4;
    }

    *(short*)((char*)arg0 + 2) = 200;
    *(short*)((char*)arg0 + 0xc) = v8;
    *(short*)((char*)arg0 + 8) = v8;
    *(short*)((char*)arg0 + 0xe) = vA;
    *(short*)((char*)arg0 + 0xa) = vA;
    *(short*)((char*)arg0 + 0x10) = arg1;
    *(short*)((char*)arg0 + 0x12) = arg2;
    *(short*)((char*)arg0 + 4) = 0;
    *(short*)((char*)arg0 + 6) = 4;
}

void fn_801CFD60(void* arg0, int arg1, short arg2, short arg3, unsigned char arg4) {
    unsigned char* p;
    p = (unsigned char*)arg0 + (arg1 << 3) + 0xec;
    p[0] = 1;
    *(short*)(p + 2) = arg2;
    *(short*)(p + 4) = arg3;
    p[6] = arg4;
    p[7] = 0;
}

void fn_801CFD8C(void* arg0, int arg1, int arg2) {
    unsigned char* p;
    p = (unsigned char*)arg0 + arg1 * 14 + 0x60;
    if ((arg2 & 0xff) != 0) {
        *p |= 2;
    } else {
        *p &= ~2;
    }
}

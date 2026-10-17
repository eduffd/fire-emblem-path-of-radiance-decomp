signed char fn_8003A1C4(void* arg0) {
    unsigned char* p;
    p = *(unsigned char**)((char*)arg0 + 0x18c);
    return p[0x41] + (*(unsigned char*)((char*)arg0 + 0x1a6) >> 2 & 7);
}

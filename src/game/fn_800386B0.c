int fn_800386B0(void* arg0) {
    unsigned char* p;
    p = *(unsigned char**)((char*)arg0 + 0x190);
    if (p[8] == 1 || p[8] == 2 || p[8] == 3) {
        return 0xFF;
    }
    return *(unsigned char*)((char*)arg0 + 0x19b);
}

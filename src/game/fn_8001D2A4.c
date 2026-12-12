int fn_8001D2A4(void* p) {
    void* q;
    unsigned short val;
    unsigned char f;
    q = *(void**)p;
    val = 0;
    if (q != 0) {
        val = *(unsigned short*)((char*)q + 0x10);
    }
    f = *(unsigned char*)((char*)p + 4);
    return (unsigned short)(val * f);
}
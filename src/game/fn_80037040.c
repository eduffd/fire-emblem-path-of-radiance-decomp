void fn_80037040(void* arg0, int arg1, int arg2) {
    unsigned char* p;
    p = (unsigned char*)arg0;
    p[0x1a9] += arg1;
    p[0x1aa] += arg2;
    if ((signed char)p[0x1a9] > 0x63) {
        p[0x1a9] = 0x63;
    }
    if ((signed char)p[0x1aa] > 0x14) {
        p[0x1aa] = 0x14;
    }
}

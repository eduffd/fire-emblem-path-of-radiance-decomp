int fn_80149E78(void* arg0) {
    return *(unsigned char*)((char*)*(void**)arg0 + 6);
}

int fn_80149E84(void* arg0) {
    unsigned char* p = (unsigned char*)*(void**)arg0;
    unsigned short c;

    if (p[5] & 4) {
        c = 0x3e8;
    } else {
        c = *(unsigned short*)(p + 0x12);
    }
    return c;
}

int fn_80149EA8(void* arg0) {
    unsigned char* p = (unsigned char*)*(void**)arg0;
    unsigned char c;

    if (p[5] & 4) {
        c = 0;
    } else {
        c = p[0xc];
    }
    return c;
}

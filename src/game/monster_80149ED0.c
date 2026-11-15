int fn_80149EE0(void* arg0) {
    return *(unsigned char*)((char*)*(void**)arg0 + 7);
}

int fn_80149EEC(void* arg0) {
    unsigned char* p = (unsigned char*)*(void**)arg0;
    unsigned char c;

    if (p[5] & 4) {
        c = 0;
    } else {
        c = p[0xf];
    }
    return c;
}

int fn_80149F10(void* arg0) {
    return *(int*)((char*)*(void**)arg0 + 8);
}

int fn_80149F1C(void* arg0) {
    return *(int*)((char*)*(void**)arg0 + 8);
}

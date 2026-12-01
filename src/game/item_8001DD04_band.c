extern signed char fn_8003AFA0(void* arg0);

unsigned char fn_8001DD04(void* arg0) {
    unsigned char v;

    v = (signed char)fn_8003AFA0(arg0) / 2;
    if (v < 5) {
        v = 5;
    }
    if (v > 15) {
        v = 15;
    }
    return v;
}

unsigned char fn_8001DD54(void* arg0, void* arg1) {
    unsigned char v;

    if (*(unsigned char*)((char*)arg0 + 0x1e) == 0xff) {
        v = (signed char)fn_8003AFA0(arg1) / 2;
        if (v < 5) {
            v = 5;
        }
        if (v > 15) {
            v = 15;
        }
        return v;
    }
    return *(unsigned char*)((char*)arg0 + 0x1e);
}

unsigned char fn_8001DDB4(void* arg0) {
    return *(unsigned char*)((char*)arg0 + 0x1e);
}

unsigned char fn_8001DDBC(void* arg0) {
    return *(unsigned char*)((char*)arg0 + 0x1e);
}

unsigned char fn_8001DDC4(unsigned char arg0) {
    if (arg0 >= 4 && arg0 <= 7) {
        return 1;
    }
    return 0;
}

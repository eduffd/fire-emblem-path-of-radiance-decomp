extern void* lbl_80367140;

void fn_80007268(void* p, float v) {
    char* g;
    char* s;
    char* f4;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 4);
    *(float*)(f4 + 0x20) = v;
}

void fn_8000727C(void* p, float v) {
    char* g;
    char* s;
    char* f4;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 4);
    *(float*)(f4 + 0x1C) = v;
}

void fn_80007290(unsigned char a, unsigned char b, unsigned char c, unsigned char d) {
    char* g;
    char* s;
    char* f4;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 4);
    f4[0x18] = a;
    f4[0x19] = b;
    f4[0x1A] = c;
    f4[0x1B] = d;
}

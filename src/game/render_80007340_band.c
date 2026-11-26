extern void* lbl_80367140;

void fn_80007340(int a, int b) {
    char* g;
    char* s;
    char* f4;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 4);
    *(int*)(f4 + 0x10) = a;
    *(int*)(f4 + 0x14) = b;
}

void fn_80007358(void* p, float a, float b) {
    char* g;
    char* s;
    char* f4;

    g = lbl_80367140;
    s = *(char**)(g + 0xC);
    f4 = *(char**)(s + 4);
    *(float*)(f4 + 0x30) = a;
    *(float*)(f4 + 0x34) = b;
}

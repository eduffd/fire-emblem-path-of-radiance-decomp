static inline signed char Gain(unsigned char* p, unsigned char* b, unsigned char* a, signed char f1, signed char lim) {
    signed char s;
    signed char idx;
    unsigned char* q;
    unsigned char* obj;
    unsigned char v1;
    signed char v2;

    s = (signed char)(a[0x1D] + b[0x44] + f1);
    if (s > lim) {
        s = lim;
    }
    if (s < 0) {
        s = 0;
    }

    v1 = 0;
    if ((p[0x1D1] & 0x80) && *(unsigned int*)(p + 0x1CC) != 0) {
        idx = 0;
    } else if ((p[0x1D9] & 0x80) && *(unsigned int*)(p + 0x1D4) != 0) {
        idx = 1;
    } else if ((p[0x1E1] & 0x80) && *(unsigned int*)(p + 0x1DC) != 0) {
        idx = 2;
    } else if ((p[0x1E9] & 0x80) && *(unsigned int*)(p + 0x1E4) != 0) {
        idx = 3;
    } else {
        idx = -1;
    }
    q = idx < 0 ? 0 : &p[idx * 8 + 0x1CC];
    if (q != 0) {
        obj = *(unsigned char**)q;
        v1 = obj[0x1F];
    }

    if ((p[0x1F1] & 0x80) && *(unsigned int*)(p + 0x1EC) != 0) {
        idx = 0;
    } else if ((p[0x1F9] & 0x80) && *(unsigned int*)(p + 0x1F4) != 0) {
        idx = 1;
    } else if ((p[0x201] & 0x80) && *(unsigned int*)(p + 0x1FC) != 0) {
        idx = 2;
    } else if ((p[0x209] & 0x80) && *(unsigned int*)(p + 0x204) != 0) {
        idx = 3;
    } else {
        idx = -1;
    }
    q = idx < 0 ? 0 : &p[idx * 8 + 0x1EC];
    if (q != 0) {
        obj = *(unsigned char**)q;
        v2 = (signed char)(v1 + obj[0x1F]);
    }

    return (signed char)(s + v2);
}

void fn_8003712C(void* arg0);

void fn_8003712C(void* arg0) {
    unsigned char* p;
    unsigned char* a;
    unsigned char* b;
    signed char v;
    signed char f1;
    signed char lim;

    p = (unsigned char*)arg0;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AB] + a[0x1D] + b[0x44]);
    v -= b[0x4C];
    if (v < 0) {
        v = 0;
    }
    p[0x1AB] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AC] + a[0x1E] + b[0x45]);
    v -= b[0x4D];
    if (v < 0) {
        v = 0;
    }
    p[0x1AC] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AD] + a[0x1F] + b[0x46]);
    v -= b[0x4E];
    if (v < 0) {
        v = 0;
    }
    p[0x1AD] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AE] + a[0x20] + b[0x47]);
    v -= b[0x4F];
    if (v < 0) {
        v = 0;
    }
    p[0x1AE] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AF] + a[0x21] + b[0x48]);
    v -= b[0x50];
    if (v < 0) {
        v = 0;
    }
    p[0x1AF] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1B0] + a[0x22] + b[0x49]);
    v -= 0x28;
    if (v < 0) {
        v = 0;
    }
    p[0x1B0] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1B1] + a[0x23] + b[0x4A]);
    v -= b[0x52];
    if (v < 0) {
        v = 0;
    }
    p[0x1B1] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1B2] + a[0x24] + b[0x4B]);
    v -= b[0x53];
    if (v < 0) {
        v = 0;
    }
    p[0x1B2] -= v;

    a = *(unsigned char**)(p + 0x188);
    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1A9] + a[0x1B] + b[0x3C]);
    v -= 0x63;
    if (v < 0) {
        v = 0;
    }
    p[0x1A9] -= v;

    b = *(unsigned char**)(p + 0x18C);
    v = (signed char)(p[0x1AA] + b[0x3E]) - 0x14;
    if (v < 0) {
        v = 0;
    }
    p[0x1AA] -= v;

    b = *(unsigned char**)(p + 0x18C);
    a = *(unsigned char**)(p + 0x188);
    f1 = (signed char)p[0x1AB];
    lim = (signed char)b[0x4C];
    b = *(unsigned char**)(p + 0x18C);
    a = *(unsigned char**)(p + 0x188);
    f1 = (signed char)p[0x1AB];
    lim = (signed char)b[0x4C];
    if ((signed char)p[0x1A8] <= Gain(p, b, a, f1, lim)) {
        return;
    }
    p[0x1A8] = Gain(p, b, a, f1, lim);
}

extern char lbl_802B14E4[];

void* fn_8002F62C(void* a, int b) {
    int n = *(int*)((char*)a + 4);
    int m = *(int*)a;

    if (n >= m) {
        return 0;
    }
    return (char*)a + n * 0x14 + 8;
}

void* fn_8002F658(void* a, int b) {
    if (b >= *(int*)a) {
        return 0;
    }
    return (char*)a + b * 0x14 + 8;
}

void* fn_8002F680(void* a, signed char x, signed char y) {
    int n = *(int*)a;
    char* e = (char*)a;
    int i;

    for (i = 0; i < n; e += 0x14, i++) {
        if (x == (signed char)e[8] && y == (signed char)e[9]) {
            return (char*)a + i * 0x14 + 8;
        }
    }
    return 0;
}

void fn_8002F6E8(void* a, signed char c0, signed char c1, signed char c2, signed char c3) {
    int n = *(int*)a;
    char* e;

    *(int*)a = n + 1;
    e = (char*)a + n * 0x14 + 8;
    e[0] = c0;
    e[1] = c1;
    e[2] = c2;
    e[3] = c3;
    n = *(int*)a;
    *(char*)((char*)a + n * 0x14 + 8) = -1;
}

void fn_8002F728(void* a) {
    *(int*)a = 0;
    *(int*)((char*)a + 4) = 0;
    *(signed char*)((char*)a + 8) = -1;
}

void* fn_8002F740(void* a) {
    unsigned char c = ((unsigned char*)a)[2];

    if (c != 0) {
        return lbl_802B14E4 + (c - 1) * 0x280;
    }
    return 0;
}
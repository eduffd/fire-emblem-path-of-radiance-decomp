typedef struct Sub {
    unsigned char a;
    unsigned char b;
    unsigned short c;
    unsigned int d;
} Sub;

extern unsigned char lbl_80330708[0x578];

static inline int find_free(Sub* s) {
    int n;

    for (n = 0; n < 40; n++) {
        if (s[n].c == 0) {
            return n;
        }
    }
    return -1;
}

void fn_8014DA88(Sub* s, unsigned char b) {
    int n = find_free(s);

    s[n].a = lbl_80330708[0x10];
    s[n].b = b;
    s[n].c = *(short*)(lbl_80330708 + 0x12);
    s[n].d = (unsigned int)(*(long long*)(lbl_80330708 + 0x58) / (*(unsigned int*)0x800000F8 >> 2));
}

void fn_8014DBE0(Sub* s, int i, unsigned char* out0, unsigned short* out2, unsigned int* out4) {
    *out0 = s[i].a;
    *out2 = s[i].c;
    *out4 = s[i].d;
}

int fn_8014DC04(Sub* s) {
    int n;

    for (n = 0; n < 40; n++) {
        if (s[n].c == 0) {
            return n;
        }
    }
    return -1;
}

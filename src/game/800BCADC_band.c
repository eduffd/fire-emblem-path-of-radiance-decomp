extern unsigned char lbl_80330708[0x578];
extern short lbl_8031FFC0[8];

extern void fn_8014CA98(void* base, int idx, char* src);
extern void fn_8014D254(void* base, unsigned char a, unsigned char b, unsigned char c, unsigned char d);
extern void fn_8014D268(void* obj, int val);
extern char* fn_80019E8C(char* str);

typedef struct BccEntry {
    unsigned char pad[0x1a0];
    int bits;
} BccEntry;

extern BccEntry* fn_80016B7C(unsigned int key);

short fn_800BCADC(void) {
    return lbl_8031FFC0[1];
}

short fn_800BCAEC(void) {
    return lbl_8031FFC0[0];
}

int fn_800BCAFC(void) {
    return lbl_80330708[0x10];
}

short fn_800BCB0C(int i, short v) {
    return ((short*)lbl_80330708)[i] = v;
}

short fn_800BCB24(int i) {
    return ((short*)lbl_80330708)[i];
}

int fn_800BCB38(int idx, char* src) {
    fn_8014CA98(lbl_80330708, idx, src);
    return 1;
}

int fn_800BCB70(void) {
    return *(int*)(lbl_80330708 + 0x18);
}

int fn_800BCB80(int p) {
    fn_8014D268(lbl_80330708, p);
    return p;
}

int fn_800BCBBC(int a, int b, int c, int d) {
    fn_8014D254(lbl_80330708, a, b, c, d);
    return 1;
}

int fn_800BCC04(void) {
    return lbl_80330708[0x11];
}

void fn_800BCC14(unsigned char v) {
    lbl_80330708[0x11] = v;
}

short fn_800BCC24(void) {
    return *(short*)(lbl_80330708 + 0x12);
}

void fn_800BCC34(short v) {
    *(short*)(lbl_80330708 + 0x12) = v;
}

int fn_800BCC44(char* str) {
    BccEntry* e;
    e = fn_80016B7C((unsigned int)fn_80019E8C(str));
    if (e == 0) {
        return 0;
    }
    return !(e->bits & 8);
}

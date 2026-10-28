typedef struct {
    unsigned char pad0[0x44];
    unsigned char b44;
    unsigned char b45;
    unsigned char pad46[0x49 - 0x46];
    unsigned char b49;
    unsigned char b4a;
    unsigned char b4b;
    unsigned short h4c;
    unsigned short h4e;
    unsigned short h50;
    unsigned char pad52[0x5c - 0x52];
    unsigned int w5c;
    unsigned short h60;
    unsigned short h62;
    unsigned int w64;
} S_80122;

extern int fn_80109180(void*, S_80122*);

void fn_80122DEC(S_80122* s, unsigned int a, unsigned short b, unsigned short c) {
    s->w5c = a;
    s->h60 = b;
    s->h62 = c;
}

void fn_80122DFC(S_80122* s, unsigned char v) {
    s->b49 = v;
}

void fn_80122E04(S_80122* s, unsigned char a, unsigned char b) {
    s->b4a = a;
    s->b4b = b;
}

void fn_80122E10(S_80122* s, unsigned short v) {
    s->h50 = v;
}

void fn_80122E18(S_80122* s, unsigned char v) {
    s->b45 = v;
}

void fn_80122E20(S_80122* s, unsigned char v) {
    s->b44 = v;
}

void fn_80122E28(S_80122* s, unsigned short a, unsigned short b) {
    s->h4c = a;
    s->h4e = b;
}

void fn_80122E34(S_80122* s, void* p) {
    if (p != 0) {
        s->w64 = fn_80109180(p, s);
    } else {
        s->w64 = 0;
    }
}

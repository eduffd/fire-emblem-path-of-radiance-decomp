typedef struct S {
    unsigned char pad[0x10];
    unsigned char f10;
    unsigned char f11;
    short f12;
} S;

typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0x98];
    unsigned short field22C;
    unsigned char pad4[0x52];
} Entry;

extern unsigned char* fn_80019F04(unsigned char arg0);
extern void fn_80015320(int arg0, void* arg1);
extern unsigned char lbl_802CA264[];
extern Entry lbl_802B14E4[0x9F];

unsigned char fn_8014BC10(S* a) {
    unsigned char g1;
    unsigned char g2;
    unsigned char g3;
    unsigned char buf[4];
    unsigned char* tbl;
    unsigned char* s;
    void* n;
    Entry* entry;
    int sum;
    int cnt;
    int i;

    if (a->f10 < 0x5a) {
        return 0x2d;
    }
    if (a->f10 < 0x5a) {
        g1 = 0x2d;
    } else {
        tbl = fn_80019F04(a->f10);
        g1 = 0x45;
        if (a->f12 <= tbl[0x57]) {
            g1 = 0x44;
            if (a->f12 <= tbl[0x56]) {
                g1 = 0x43;
                if (a->f12 <= tbl[0x55]) {
                    g1 = 0x42;
                    if (a->f12 <= tbl[0x54]) {
                        g1 = 0x41;
                    }
                }
            }
        }
    }
    sum = 0x45 - g1;

    if (a->f10 < 0x5a) {
        g2 = 0x2d;
    } else {
        cnt = 0;
        n = *(void**)((char*)lbl_802CA264 + 0x48);
        while (n != 0) {
            if ((*(unsigned int*)((char*)n + 0x1a0) & 0x10000) != 0) {
                cnt++;
            }
            n = *(void**)((char*)n + 0x184);
        }
        tbl = fn_80019F04(a->f10);
        g2 = 0x45;
        if (cnt <= tbl[0x5b]) {
            g2 = 0x44;
            if (cnt <= tbl[0x5a]) {
                g2 = 0x43;
                if (cnt <= tbl[0x59]) {
                    g2 = 0x42;
                    if (cnt <= tbl[0x58]) {
                        g2 = 0x41;
                    }
                }
            }
        }
    }
    sum += 0x45 - g2;

    if (a->f10 < 0x5a) {
        g3 = 0x2d;
    } else {
        cnt = 0;
        fn_80015320(4, buf);
        for (i = 1; i <= 0x9F; i++) {
            unsigned char idx = i;
            entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
            if (entry->field188 == 0) {
                continue;
            }
            s = (unsigned char*)entry->field190;
            if (buf[s[8]] == 0) {
                continue;
            }
            cnt += entry->field22C;
        }
        tbl = fn_80019F04(a->f10);
        g3 = 0x45;
        if (cnt >= tbl[0x5f]) {
            g3 = 0x44;
            if (cnt >= tbl[0x5e]) {
                g3 = 0x43;
                if (cnt >= tbl[0x5d]) {
                    g3 = 0x42;
                    if (cnt >= tbl[0x5c]) {
                        g3 = 0x41;
                    }
                }
            }
        }
    }
    sum += 0x45 - g3;

    return 0x45 - sum / 3;
}

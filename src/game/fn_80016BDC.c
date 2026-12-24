typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0xF4];
} Entry;

extern Entry lbl_802B14E4[0x9F];
extern unsigned int FindNamedEntry(void);

Entry* fn_80016BDC(void) {
    unsigned int key;
    int i;
    unsigned int v;
    key = FindNamedEntry();
    if (key == 0) {
        return 0;
    }
    for (i = 0; i < 0x9F; i++) {
        v = lbl_802B14E4[i].field188;
        if (v != 0 && v == key) {
            return &lbl_802B14E4[i];
        }
    }
    return 0;
}

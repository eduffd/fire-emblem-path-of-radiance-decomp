typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[5];
    unsigned char field199;
    unsigned char pad4[6];
    unsigned int field1A0;
    unsigned char pad5[0xDC];
} Entry;

extern char lbl_8026A3A8[];
extern char* fn_80014EDC(unsigned char);

char* fn_800377D8(Entry* arg0) {
    unsigned char idx = arg0->field199;
    if (idx == 0) {
        return lbl_8026A3A8 + 0x1d;
    }
    return fn_80014EDC(idx);
}

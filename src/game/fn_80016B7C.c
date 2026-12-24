typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0xF4];
} Entry;

extern Entry UnitTable[0x9F];

Entry* fn_80016B7C(unsigned int key) {
    int i;
    unsigned int v;
    if (key == 0) {
        return 0;
    }
    for (i = 0; i < 0x9F; i++) {
        v = UnitTable[i].field188;
        if (v != 0 && v == key) {
            return &UnitTable[i];
        }
    }
    return 0;
}

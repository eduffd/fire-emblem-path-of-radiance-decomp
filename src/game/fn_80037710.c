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

extern Entry lbl_802B14E4[0x9F];
extern void BuildPhaseForceMask(int, void*);

Entry* fn_80037710(Entry* arg0) {
    Entry* entry;
    unsigned char* s;
    unsigned char buffer[0x10];
    int i;

    BuildPhaseForceMask(5, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 == 0) {
            continue;
        }
        s = (unsigned char*)entry->field190;
        if (buffer[s[8]] == 0) {
            continue;
        }
        if ((entry->field1A0 & 0x100) == 0) {
            continue;
        }
        if ((entry->field1A0 & 8) != 0) {
            continue;
        }
        if (s != (unsigned char*)arg0->field190) {
            continue;
        }
        if (arg0->field199 != entry->field199) {
            continue;
        }
        return entry;
    }
    return 0;
}

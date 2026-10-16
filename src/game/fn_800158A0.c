typedef struct Head {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Head;
typedef struct Entry {
    unsigned char pad[0x180];
    unsigned int field180;
    unsigned int field184;
    unsigned char pad2[0x190 - 0x188];
    void* field190;
    unsigned char pad3[0x280 - 0x194];
} Entry;
extern Entry lbl_802B14E4[0x9F];
void fn_800158A0(Head* arg) {
    Entry* entry;
    int i;
    arg->field000 = 0;
    arg->field004 = 0;
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (arg->field008 == ((unsigned char*)entry->field190)[8]) {
            if (entry->field180 != 0 || entry->field184 != 0) {
                if (entry->field180 == 0) {
                    arg->field000 = (unsigned int)entry;
                } else if (entry->field184 == 0) {
                    arg->field004 = (unsigned int)entry;
                }
                if (arg->field000 != 0 && arg->field004 != 0) {
                    return;
                }
            }
        }
    }
}

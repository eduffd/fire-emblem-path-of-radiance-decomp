typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
typedef struct Ctx {
    unsigned char pad[0x60];
    unsigned int field060;
} Ctx;
extern Entry lbl_802B14E4[0x9F];
extern void BuildPhaseForceMask(int, void*);
extern int fn_8004F128(void*);
extern void fn_8004F5EC(void*, int);
void fn_80015B00(Ctx* arg) {
    Entry* entry;
    unsigned char buffer2[8];
    unsigned char buffer[8];
    int j;
    int i;
    arg->field060 = 0;
    BuildPhaseForceMask(3, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                if ((unsigned char)fn_8004F128(entry) == 0) {
                    break;
                }
            }
        }
    }
    BuildPhaseForceMask(5, buffer2);
    for (j = 1; j <= 0x9F; j++) {
        unsigned char idx = j;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer2[s[8]] != 0) {
                fn_8004F5EC(entry, 0x100);
            }
        }
    }
}

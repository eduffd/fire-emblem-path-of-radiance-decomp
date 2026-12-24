typedef struct Entry {
    unsigned char pad[2];
    unsigned char field002;
    unsigned char pad1[0x188 - 3];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry UnitTable[0x9F];
extern void BuildPhaseForceMask(int, void*);
extern void fn_80184C7C(void*, int, int, int);
void fn_80015C18(void) {
    Entry* entry;
    unsigned char buffer[8];
    int i;
    BuildPhaseForceMask(3, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &UnitTable[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                if (entry->field002 != 0) {
                    fn_80184C7C(entry, 0, 8, 0);
                }
            }
        }
    }
}

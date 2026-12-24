typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern void BuildPhaseForceMask(int, void*);
extern void fn_8003A064(void*);
extern int fn_8007C3BC(void);
extern void fn_8007C4D4(int, int);
void fn_80015CBC(void) {
    Entry* entry;
    unsigned char buffer[8];
    int i;
    BuildPhaseForceMask(4, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                fn_8003A064(entry);
                fn_8007C4D4(fn_8007C3BC(), 0x100);
            }
        }
    }
}

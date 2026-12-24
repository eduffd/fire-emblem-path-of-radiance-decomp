typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern void BuildPhaseForceMask(int, void*);
extern void fn_8004DF20(void*);
extern void fn_8004DF58(void*);
extern unsigned int fn_80055D94(int);
extern unsigned int lbl_803682A4;
void fn_80015FA4(void) {
    Entry* entry;
    unsigned char buffer2[8];
    unsigned char buffer[8];
    int i;
    int j;
    if (fn_80055D94(0x200) == 0) {
        if (lbl_803682A4 & 2) {
            BuildPhaseForceMask(3, buffer2);
            for (i = 1; i <= 0x9F; i++) {
                unsigned char idx = i;
                entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
                if (entry->field188 != 0) {
                    unsigned char* s = (unsigned char*)entry->field190;
                    if (buffer2[s[8]] != 0) {
                        fn_8004DF20(entry);
                    }
                }
            }
        } else {
            BuildPhaseForceMask(3, buffer);
            for (j = 1; j <= 0x9F; j++) {
                unsigned char idx = j;
                entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
                if (entry->field188 != 0) {
                    unsigned char* s = (unsigned char*)entry->field190;
                    if (buffer[s[8]] != 0) {
                        fn_8004DF20(entry);
                        fn_8004DF58(entry);
                    }
                }
            }
        }
    }
}

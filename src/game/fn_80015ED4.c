typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern void BuildPhaseForceMask(int, void*);
extern void fn_8004D370(void);
extern void fn_8004C108(void);
extern void fn_8004B218(void);
extern void fn_8004D3A4(void*);
extern void fn_8004B984(void);
extern void fn_8004DC5C(int);
extern unsigned int fn_80055D94(int);
extern unsigned int lbl_803682A4;
void fn_80015ED4(void) {
    Entry* entry;
    unsigned char buffer[8];
    int i;
    if (fn_80055D94(0x200) == 0) {
        if ((lbl_803682A4 & 2) == 0) {
            fn_8004D370();
            fn_8004C108();
            fn_8004B218();
            BuildPhaseForceMask(3, buffer);
            for (i = 1; i <= 0x9F; i++) {
                unsigned char idx = i;
                entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
                if (entry->field188 != 0) {
                    unsigned char* s = (unsigned char*)entry->field190;
                    if (buffer[s[8]] != 0) {
                        fn_8004D3A4(entry);
                    }
                }
            }
            fn_8004B984();
            fn_8004DC5C(1);
        }
    }
}

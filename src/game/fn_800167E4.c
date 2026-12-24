typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad1b[0x1BC - 0x194];
    unsigned char field1BC[0x10];
    unsigned char field1CC[0x20];
    unsigned char field1EC[0x20];
    unsigned char pad3[0x74];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern void fn_800152F8(unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char*);
extern unsigned char HasSkill(void*, int);
extern void fn_8003D60C(void*, int);
extern void fn_80016F78(void*);
extern void fn_8003B6F0(void*, int);
extern void fn_8003CA94(void*, int);
extern void DestroyItemFlags(void);
extern void fn_8022C1E8(void*, void*, int, int);
void fn_800167E4(int arg) {
    unsigned char buf2[8];
    unsigned char buf1[8];
    void* entries[8];
    Entry x;
    int count;
    int i;
    int j;
    count = 0;
    fn_800152F8(0, 1, 1, 1, 0, 0, 0, 0, buf1);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        Entry* entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buf1[s[8]] != 0) {
                if ((unsigned char)HasSkill(&entry->field1BC, 0x59) != 0) {
                    entries[count] = entry;
                    buf2[count++] = ((unsigned char*)entry->field190)[8];
                    fn_8003D60C(entry, 7);
                }
            }
        }
    }
    fn_80016F78(&x);
    fn_8003B6F0(&x, -1);
    for (i = 0; i < 0x9F; i++) {
        unsigned char* s = (unsigned char*)lbl_802B14E4[i].field190;
        unsigned char c = s[8];
        switch (c) {
        case 0:
        case 5:
        case 6:
        case 7:
            fn_8003CA94(&lbl_802B14E4[i], arg);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            fn_8003CA94(&x, arg);
            break;
        }
    }
    for (j = 0; j < count; j++) {
        fn_8003D60C(entries[j], buf2[j]);
    }
    fn_8022C1E8(&x.field1EC, DestroyItemFlags, 8, 4);
    fn_8022C1E8(&x.field1CC, DestroyItemFlags, 8, 4);
}

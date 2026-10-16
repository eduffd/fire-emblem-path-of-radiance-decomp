typedef struct Ctx {
    unsigned char pad[0x60];
    int field060;
} Ctx;
typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad3[0xEC];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern void fn_80015320(int, void*);
extern int fn_8004F128(void*);
extern void fn_8000C188(void*);
void fn_80015A2C(Ctx* arg) {
    Entry* entry;
    unsigned char buffer[8];
    int i;
    unsigned char result;
    arg->field060 += 1;
    fn_80015320(5, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                if ((unsigned char)fn_8004F128(entry) == 0) {
                    result = 0;
                    goto done;
                }
            }
        }
    }
    result = 1;
done:
    if (result != 0 || arg->field060 > 0x4650) {
        fn_8000C188(arg);
    }
}

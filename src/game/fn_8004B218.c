typedef struct Entry {
    unsigned char pad00[0x3];
    unsigned char field03;
    float field04;
    float field08;
    float field0C;
    float field10;
    float field14;
    float field18;
    unsigned char pad1C[0xB];
    unsigned char field27;
    unsigned char pad28[0x160];
    unsigned int field188;
    unsigned char pad18C[4];
    void* field190;
    unsigned char pad194[0xC];
    unsigned int field1A0;
    unsigned char pad1A4[0xDC];
} Entry;
typedef struct EffEntry {
    unsigned char pad[0xA0];
} EffEntry;
extern Entry lbl_802B14E4[0x9F];
extern EffEntry lbl_802EFFE8[5];
extern const float lbl_80368FB8;
extern const float lbl_80368FBC;
extern const float lbl_80368FC0;
extern void BuildPhaseForceMask(int, void*);
extern int fn_8010424C(unsigned char*);
extern void BuildAxisRotationMatrix(void*, int, float);
extern void BuildScaleMatrix(void*, float, float, float);
extern void BuildTranslationMatrix(void*, float, float, float);
extern void MatrixMultiply(void*, void*, void*);
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_80060060(void*);
extern void fn_800609DC(void*);
extern void fn_8006CAD4(void*);

void fn_8004B218(void) {
    Entry* entry;
    unsigned char buffer[8];
    float stack70[12];
    float stack40[12];
    float stack10[12];
    int i;
    int count;
    char* sub;
    unsigned char res;
    BuildPhaseForceMask(3, buffer);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* s = (unsigned char*)entry->field190;
            if (buffer[s[8]] != 0) {
                if ((entry->field1A0 & 0x10000FC) != 0) {
                    res = 0;
                } else {
                    res = entry->field03 & 0x22;
                    if (res != 2) {
                        res = 0;
                    } else if (entry->field27 == 0) {
                        res = 0;
                    } else {
                        res = 1;
                    }
                }
                if (res == 0) {
                    continue;
                }
                sub = (char*)entry + 0xBC;
                count = fn_8010424C((unsigned char*)entry + 0x1A4);
                if (count > 5) {
                    count = 5;
                }
                if (count > 0) {
                    *(void**)(sub + 4) = &lbl_802EFFE8[count - 1];
                    BuildAxisRotationMatrix(&stack70, 0x58, lbl_80368FB8);
                    BuildScaleMatrix(&stack40, lbl_80368FBC, lbl_80368FBC, lbl_80368FBC);
                    BuildTranslationMatrix(&stack10, entry->field04 + entry->field10, entry->field08 + entry->field14, entry->field0C + entry->field18 - lbl_80368FC0);
                    MatrixMultiply(&stack70, &stack40, &stack40);
                    MatrixMultiply(&stack10, &stack40, sub + 0x10);
                    fn_8005F7B0(sub, entry->field27);
                    fn_80060060(sub);
                    fn_800609DC(sub);
                    fn_8006CAD4(sub);
                }
            }
        }
    }
}

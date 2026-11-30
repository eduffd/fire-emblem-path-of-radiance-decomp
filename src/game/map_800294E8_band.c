typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    SSub* field194;
    unsigned char pad198[6];
    signed char field19E;
    signed char field19F;
    unsigned long field1A0;
    unsigned char field1A4[4];
    unsigned char field1A8;
} SWork;

extern SWork* fn_800AA794(void);
extern unsigned char lbl_802EF4C8[0x20];
extern unsigned char lbl_80330708[0x578];

void fn_800294E8(void) {
    if (fn_800AA794() != 0) {
        lbl_80330708[0x51D] = 0xB;
    } else {
        lbl_80330708[0x51D] = 9;
    }
    if ((signed char)lbl_802EF4C8[0x12] != 0) {
        switch (lbl_80330708[0x51D]) {
        case 9:
            lbl_80330708[0x51D] = 0xC;
            break;
        case 0xA:
            lbl_80330708[0x51D] = 0xD;
            break;
        case 0xB:
            lbl_80330708[0x51D] = 0xE;
            break;
        default:
            break;
        }
    }
}

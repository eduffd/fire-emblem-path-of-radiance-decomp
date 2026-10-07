typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_80288C68[0x28];
extern unsigned char lbl_80288CC0[0x4C];
extern unsigned char lbl_80288D0C[0x7C];
extern unsigned char lbl_80288D88[0x4C];
extern unsigned char lbl_80288DD4[0x4C];
extern unsigned char lbl_80288E20[0x4C];
extern unsigned char lbl_80288E6C[0x4C];
extern unsigned char lbl_80288EB8[0x4C];
extern unsigned char lbl_80288F04[0x4C];
extern unsigned char lbl_80288F50[0x4C];
extern unsigned char lbl_80288F9C[0x4C];
extern TwoPtr lbl_803674B0;
extern void* lbl_8036748C;
extern void* lbl_80367490;
extern void* lbl_80367494;
extern void* lbl_80367498;
extern void* lbl_8036749C;
extern void* lbl_803674A0;
extern void* lbl_803674A4;
extern void* lbl_803674A8;
extern void* lbl_803674AC;

void fn_8007C534(void) {
    lbl_803674B0.field04 = lbl_802845E8;
    lbl_8036748C = lbl_80288CC0;
    lbl_80367490 = lbl_80288F9C;
    lbl_80367494 = lbl_80288F50;
    lbl_80367498 = lbl_80288F04;
    lbl_8036749C = lbl_80288EB8;
    lbl_803674A0 = lbl_80288E6C;
    lbl_803674A4 = lbl_80288E20;
    lbl_803674A8 = lbl_80288DD4;
    lbl_803674AC = lbl_80288D88;
    lbl_803674B0.field00 = lbl_80288C68;
    lbl_803674B0.field04 = lbl_80288D0C;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8007C534 = fn_8007C534;

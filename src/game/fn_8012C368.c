typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_80286664[0x80];
extern unsigned char lbl_80290C30[0x14];
extern unsigned char lbl_80290CB4[0x80];
extern unsigned char lbl_80290D34[0x54];
extern unsigned char lbl_80290D88[0x54];
extern unsigned char lbl_80290DDC[0x54];
extern unsigned char lbl_80290E30[0x58];
extern void* lbl_80367A8C;
extern void* lbl_80367A90;
extern void* lbl_80367A94;
extern void* lbl_80367A98;
extern TwoPtr lbl_80367A9C;

void fn_8012C368(void) {
    lbl_80367A9C.field04 = lbl_802845E8;
    lbl_80367A9C.field04 = lbl_80286664;
    lbl_80367A8C = lbl_80290E30;
    lbl_80367A90 = lbl_80290DDC;
    lbl_80367A94 = lbl_80290D88;
    lbl_80367A98 = lbl_80290D34;
    lbl_80367A9C.field00 = lbl_80290C30;
    lbl_80367A9C.field04 = lbl_80290CB4;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8012C368 = fn_8012C368;
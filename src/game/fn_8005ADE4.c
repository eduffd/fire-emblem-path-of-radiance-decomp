typedef struct SPtr44 {
    unsigned char pad00[0x44];
    void* field44;
} SPtr44;

extern unsigned char lbl_80285C18[0x48];
extern unsigned char lbl_80285C84[0x48];
extern unsigned char lbl_80285CCC[0x4C];
extern SPtr44 lbl_802F0308;
extern SPtr44 lbl_802F0350;

void fn_8005ADE4(void) {
    lbl_802F0308.field44 = lbl_80285C18;
    lbl_802F0308.field44 = lbl_80285CCC;
    lbl_802F0350.field44 = lbl_80285C18;
    lbl_802F0350.field44 = lbl_80285C84;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8005ADE4 = fn_8005ADE4;

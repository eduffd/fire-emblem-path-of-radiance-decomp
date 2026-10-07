typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_80283948[0x44];
extern unsigned char lbl_80283EFC[0x44];
extern unsigned char lbl_802AEE34[0xC];
extern TwoPtr lbl_80367160;
extern void fn_800119E0(void);
extern void __register_global_object(void* object, void* destructor, void* handle);

void fn_80011968(void) {
    lbl_80367160.field00 = lbl_80283948;
    lbl_80367160.field04 = 0;
    lbl_80367160.field00 = lbl_80283EFC;
    __register_global_object(&lbl_80367160, fn_800119E0, lbl_802AEE34);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80011968 = fn_80011968;

extern unsigned char lbl_80274508[0x101];
extern unsigned char lbl_80367A48;

typedef struct {
    unsigned char pad0[8];
    unsigned char b8;
    unsigned char pad9[0x17];
} Work_802EF4C8;

extern Work_802EF4C8 BMapMenuState;

extern void* ResolveMessageText(void*);

void* fn_8011B978(void) {
    return ResolveMessageText(&lbl_80274508[0x357]);
}

void* fn_8011B9A4(void) {
    return &lbl_80274508[0x364];
}

unsigned char fn_8011B9B4(void) {
    return lbl_80367A48 == 0x88;
}

int fn_8011B9C8(void* a, void* arg) {
    void* p = *(void**)((char*)arg + 0x18);
    *(unsigned char*)((char*)p + 0x48) = 1;
    BMapMenuState.b8 = 0x88;
    return 5;
}

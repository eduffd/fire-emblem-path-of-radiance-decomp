extern unsigned char lbl_80274508[0x101];
extern unsigned char lbl_80367A48;

typedef struct {
    unsigned char pad0[8];
    unsigned char b8;
    unsigned char pad9[0x17];
} Work_802EF4C8;

extern Work_802EF4C8 BMapMenuState;

extern void* ResolveMessageText(void*);
extern unsigned int FindNamedEntry(void*);

void* fn_8011BD08(void) {
    return ResolveMessageText(&lbl_80274508[0x3be]);
}

void* fn_8011BD34(void) {
    return &lbl_80274508[0x3c6];
}

unsigned char fn_8011BD44(void) {
    return lbl_80367A48 == 0x86;
}

int fn_8011BD58(void) {
    BMapMenuState.b8 = 0x86;
    return 5;
}

void* fn_8011BD70(void) {
    return ResolveMessageText(&lbl_80274508[0x3cf]);
}

void* fn_8011BD9C(void) {
    return &lbl_80274508[0x3d8];
}

unsigned char fn_8011BDAC(void) {
    return lbl_80367A48 == 0x85;
}

int fn_8011BDC0(void) {
    BMapMenuState.b8 = 0x85;
    return 5;
}

void* fn_8011BDD8(void) {
    return ResolveMessageText(&lbl_80274508[0x3e1]);
}

void* fn_8011BE04(void) {
    return &lbl_80274508[0x3ed];
}

unsigned char fn_8011BE14(void) {
    if (FindNamedEntry(&lbl_80274508[0x3f9]) == 0) {
        return 3;
    }
    return lbl_80367A48 == 0x84;
}

int fn_8011BE60(void) {
    BMapMenuState.b8 = 0x84;
    return 5;
}

void* fn_8011BE78(void) {
    return ResolveMessageText(&lbl_80274508[0x402]);
}

void* fn_8011BEA4(void) {
    return &lbl_80274508[0x412];
}

unsigned char fn_8011BEB4(void) {
    return lbl_80367A48 == 0x83;
}

int fn_8011BEC8(void) {
    BMapMenuState.b8 = 0x83;
    return 5;
}

void* fn_8011BEE0(void) {
    return ResolveMessageText(&lbl_80274508[0x41d]);
}

void* fn_8011BF0C(void) {
    return &lbl_80274508[0x429];
}

unsigned char fn_8011BF1C(void) {
    return lbl_80367A48 == 0x82;
}

int fn_8011BF30(void) {
    BMapMenuState.b8 = 0x82;
    return 5;
}

void* fn_8011BF48(void) {
    return ResolveMessageText(&lbl_80274508[0x435]);
}

void* fn_8011BF74(void) {
    return &lbl_80274508[0x442];
}

unsigned char fn_8011BF84(void) {
    return lbl_80367A48 == 0x81;
}

int fn_8011BF98(void) {
    BMapMenuState.b8 = 0x81;
    return 5;
}

void* fn_8011BFB0(void) {
    return ResolveMessageText(&lbl_80274508[0x44f]);
}

void* fn_8011BFDC(void) {
    return &lbl_80274508[0x45c];
}

unsigned char fn_8011BFEC(void) {
    return lbl_80367A48 == 0x80;
}

int fn_8011C000(void) {
    BMapMenuState.b8 = 0x80;
    return 5;
}

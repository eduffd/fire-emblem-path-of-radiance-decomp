extern unsigned char lbl_80274508[0x101];
extern unsigned char lbl_80367A48;
extern unsigned char lbl_80330708[0x578];
extern unsigned int lbl_80367110;
extern unsigned char lbl_80331FB8[0x48];

extern void* ResolveMessageText(void*);
extern unsigned char fn_801E3620(void*);

void* fn_8011BAF8(void) {
    return ResolveMessageText(&lbl_80274508[0x385]);
}

void* fn_8011BB24(void) {
    return &lbl_80274508[0x38f];
}

unsigned char fn_8011BB34(void) {
    if (lbl_80330708[0x10] > 0x1f) {
        return 2;
    }
    if ((lbl_80367110 & 0x10) == 0 && fn_801E3620(&lbl_80331FB8) == 0) {
        return 2;
    }
    return lbl_80367A48 == 0x87;
}

extern void* ResolveMessageText(void*);
extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];

int fn_80077B24(void) {
    BMapMenuState[8] = 0x1b;
    return 5;
}

char* fn_80077B3C(void) {
    return (char*)((int)lbl_8026C0B8 + 0x408);
}

int fn_80077B4C(void) {
    return 0;
}

void fn_80077B54(void) {
    ResolveMessageText(&lbl_8026C0B8[0x410]);
}

void fn_80077B80(void) {
    ResolveMessageText(&lbl_8026C0B8[0x418]);
}

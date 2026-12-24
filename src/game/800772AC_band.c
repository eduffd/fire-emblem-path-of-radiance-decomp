extern void ResolveMessageText(void*);
extern void BuildMenuItems(void*, void*, int);

extern char lbl_8026C0B8[];
extern char BMapMenuState[];
extern unsigned char lbl_80311FB0[];

int fn_800772AC(int arg0, void* arg1) {
    BMapMenuState[8] = 0x20;
    BuildMenuItems(lbl_80311FB0, arg1, 0);
    return 4;
}

void fn_800772EC(void) {
    ResolveMessageText(&lbl_8026C0B8[0x377]);
}

void fn_80077318(void) {
    ResolveMessageText(&lbl_8026C0B8[0x381]);
}
extern void* ResolveMessageText(void*);
extern unsigned char fn_80093088(void*);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];

void fn_80078904(void) {
    ResolveMessageText(&lbl_8026C0B8[0x512]);
}

void fn_80078930(void) {
    ResolveMessageText(&lbl_8026C0B8[0x51b]);
}

int fn_8007895C(void) {
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    return (fn_80093088(*(void**)BMapMenuState) != 0) ? 3 : 0;
}

int fn_800789B4(void) {
    BMapMenuState[8] = 2;
    return 5;
}

void fn_800789CC(void) {
    ResolveMessageText(&lbl_8026C0B8[0x522]);
}

void fn_800789F8(void) {
    ResolveMessageText(&lbl_8026C0B8[0x52b]);
}

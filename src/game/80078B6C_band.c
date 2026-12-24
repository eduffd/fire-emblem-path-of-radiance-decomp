extern void* ResolveMessageText(void*);
extern unsigned char fn_800BE968(int, int, int);
extern void BuildMenuItems(void*, void*, int);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern char lbl_80311F98[];

void fn_80078B6C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x53d]);
}

void fn_80078B98(void) {
    ResolveMessageText(&lbl_8026C0B8[0x545]);
}

int fn_80078BC4(void) {
    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    return (fn_800BE968(0x29, *(unsigned char*)((char*)*(void**)BMapMenuState + 0x19e),
                        *(unsigned char*)((char*)*(void**)BMapMenuState + 0x19f)) == 0) ? 3 : 0;
}

int fn_80078C28(void* arg0, void* arg1) {
    BMapMenuState[8] = 0x29;
    BuildMenuItems(lbl_80311F98, arg1, 0);
    return 4;
}

void fn_80078C68(void) {
    ResolveMessageText(&lbl_8026C0B8[0x54e]);
}

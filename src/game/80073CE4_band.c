extern void BuildMenuItems(void*, void*, int);
extern int HasSkill(void*, int);
extern unsigned char fn_80091D74(void*);
extern void fn_8003C15C(void*);
extern void DestroyProcInstance(void*);
extern void fn_80183BE4(void*, void*);

extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_80367414[8];
extern unsigned char lbl_80311F40[];
extern unsigned char lbl_80311F50[];
extern unsigned char lbl_80311F60[];

void fn_80073CE4(void* arg0) {
    unsigned char flags = 0;

    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 9) != 0) {
        flags |= 1;
    }
    if (fn_80091D74(*(void**)BMapMenuState) != 0) {
        flags |= 2;
    }
    switch (flags) {
    case 3:
        fn_8003C15C(*(void**)BMapMenuState);
        DestroyProcInstance(arg0);
        break;
    case 2:
    default:
        fn_80183BE4(*(void**)BMapMenuState, arg0);
        break;
    }
}

void fn_80073DA4(void* arg0) {
    BuildMenuItems(lbl_80311F60, arg0, 0);
}

void fn_80073DD4(void* arg0) {
    BuildMenuItems(lbl_80311F50, arg0, 0);
}

void fn_80073E04(void* arg0) {
    BuildMenuItems(lbl_80311F40, arg0, 0);
}

void fn_80073E34(void* arg0) {
    BMapMenuState[8] = 0;
    BuildMenuItems(lbl_80367414, arg0, 0);
}

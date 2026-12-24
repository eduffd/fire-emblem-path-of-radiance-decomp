extern void BuildMenuItems(void*, void*, int);
extern void* ResolveMessageText(void*);
extern void fn_8000A440(int, void*);
extern void fn_80006220(int);
extern unsigned char fn_80018A08(int);
extern void fn_80091A1C(void*);
extern void Prim2DBeginStateSetup(void);

extern unsigned char BMapMenuState[0x18];
extern char lbl_80311F8C[];
extern char lbl_8026C0B8[];
extern char lbl_80288AA8[];

int fn_80078D48(void* arg0, void* arg1) {
    BMapMenuState[8] = 0xd;
    BuildMenuItems(lbl_80311F8C, arg1, 0);
    return 4;
}

void fn_80078D88(void) {
    ResolveMessageText(&lbl_8026C0B8[0x561]);
}

void fn_80078DB4(void) {
    ResolveMessageText(&lbl_8026C0B8[0x56b]);
}

int fn_80078DE0(void) {
    BMapMenuState[8] = 1;
    return 5;
}

void fn_80078DF8(void) {
    fn_8000A440(2, lbl_80288AA8);
}

int fn_80078E24(void* arg0) {
    fn_80006220((short)(*(unsigned int*)*(void**)((char*)arg0 + 4) >> 16));
    *(int*)((char*)arg0 + 4) += 4;
    return 1;
}

int fn_80078E70(void* arg0) {
    *(int*)((char*)arg0 + 4) += 4;
    return 1;
}

int fn_80078E84(void* arg0) {
    *(int*)((char*)arg0 + 4) += 4;
    return 1;
}

int fn_80078E98(void* arg0) {
    *(int*)((char*)arg0 + 4) += 4;
    return 1;
}

int fn_80078EAC(void* arg0) {
    int r;

    if ((unsigned char)fn_80018A08(0) != 0) {
        r = 0;
    } else {
        *(int*)((char*)arg0 + 4) += 4;
        r = 1;
    }
    return r;
}

int fn_80078EFC(void* arg0) {
    fn_80091A1C(ResolveMessageText(*(void**)((char*)*(void**)((char*)arg0 + 4) + 4)));
    *(int*)((char*)arg0 + 4) += 8;
    return 1;
}

int fn_80078F44(void* arg0) {
    fn_80091A1C(*(void**)((char*)*(void**)((char*)arg0 + 4) + 4));
    *(int*)((char*)arg0 + 4) += 8;
    return 1;
}

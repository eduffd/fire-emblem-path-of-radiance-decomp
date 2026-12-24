extern void fn_80091CD8(void*);
extern void BuildMenuItems(void*, void*, int);
extern void fn_80091788(void*, void*, void*);
extern void fn_8003BE50(void*);
extern void CalculateMovement(void*);
extern void fn_800F0A3C(void);

extern void* lbl_80367468;
extern char lbl_8036746C[8];
extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_80311F70[];
extern unsigned char lbl_80311FBC[];
extern unsigned char lbl_80311FC8[];
extern unsigned char lbl_80311FD8[];
extern unsigned char lbl_80312000[];

void fn_80073B74(void* arg0) {
    fn_80091CD8(lbl_80367468);
    BuildMenuItems(lbl_80312000, arg0, 0);
}

void fn_80073BB8(void* arg0) {
    fn_80091788(&lbl_8036746C, arg0, lbl_80367468);
}

void fn_80073BE4(void* arg0) {
    BuildMenuItems(lbl_80311FD8, arg0, 0);
}

void fn_80073C14(void* arg0) {
    BuildMenuItems(lbl_80311FC8, arg0, 0);
}

void fn_80073C44(void* arg0) {
    BuildMenuItems(lbl_80311FBC, arg0, 0);
}

void fn_80073C74(void* arg0) {
    BuildMenuItems(lbl_80311F70, arg0, 0);
}

void fn_80073CA4(void) {
    fn_8003BE50(*(void**)BMapMenuState);
    CalculateMovement(*(void**)BMapMenuState);
    fn_800F0A3C();
}

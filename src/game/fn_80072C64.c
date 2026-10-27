extern char lbl_80311D50[];
extern char lbl_8026BE40[];
extern void* lbl_803682F0;
extern void fn_801E047C(void* arg0, void* arg1);
extern void fn_801DDBA8(void* arg0, void* arg1, int arg2, int arg3, int arg4);

void fn_80072C64(void* arg0) {
    fn_801E047C(&lbl_803682F0, arg0);
    fn_801DDBA8(lbl_80311D50, &lbl_8026BE40[0x14d], 0, 0, 0);
}

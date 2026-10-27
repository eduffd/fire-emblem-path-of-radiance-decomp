extern char lbl_80311D50[];
extern char lbl_8026BE40[];
extern void fn_801DDBA8(void* arg0, void* arg1, int arg2, int arg3, int arg4);

void fn_80072CDC(void* arg0) {
    fn_801DDBA8(lbl_80311D50, &lbl_8026BE40[0x155], 0, 1, 0);
    *(int*)((char*)arg0 + 0x30) = -0x80;
}

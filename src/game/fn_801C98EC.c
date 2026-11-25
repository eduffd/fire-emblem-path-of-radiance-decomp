extern void* lbl_803682B8;

extern int fn_8011C9E4(void* arg0);
extern void* fn_8011C984(void* arg0, int arg1);
extern void fn_801CAF94(void* arg0, int arg1, int arg2, int arg3, int arg4);

int fn_801C98EC(void) {
    void* w = lbl_803682B8;

    fn_801CAF94(fn_8011C984(*(void**)((char*)w + 0x430), fn_8011C9E4(*(void**)((char*)w + 0x430))), 0, 0, 0, 1);
    return 0;
}

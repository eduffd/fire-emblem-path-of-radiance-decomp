extern char lbl_8026ECB8[];
extern unsigned int FindProcInstanceByName(void*);
extern void fn_8011D79C(void*);
extern void fn_8011D6F4(void*);
extern void* GetEventProcInstance(void);
extern void fn_8011D908(void*, void*);
extern void fn_8011DA48(void*, void*);

int fn_800BAF1C(void* arg0) {
    if (FindProcInstanceByName((char*)lbl_8026ECB8 + 0xa50) != 0) {
        fn_8011D79C(arg0);
        return 1;
    }
    fn_8011D908(arg0, GetEventProcInstance());
    return 1;
}

int fn_800BAF80(void* arg0) {
    if (FindProcInstanceByName((char*)lbl_8026ECB8 + 0xa50) != 0) {
        fn_8011D6F4(arg0);
        return 1;
    }
    fn_8011DA48(arg0, GetEventProcInstance());
    return 1;
}
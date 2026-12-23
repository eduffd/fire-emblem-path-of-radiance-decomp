extern void fn_8007F844(void);
extern void fn_80082298(void);
extern void fn_8008563C(void*);
extern void fn_80086020(void);
extern void fn_80086C14(void);
extern void fn_800875B4(void);
extern void* CreateProcChild(void*, int, int);
extern void StartSoundEffect(char*, int, char*);

extern char lbl_80289894[];
extern char lbl_8026C86C[0x50];

void fn_8007CF98(void) {
    fn_8007F844();
}

void fn_8007CFB8(void) {
    fn_80082298();
}

void fn_8007CFD8(void* arg0) {
    int local = *(int*)arg0;
    fn_8008563C(&local);
}

void fn_8007D004(void) {
    fn_80086020();
}

void fn_8007D024(void) {
    fn_80086C14();
}

void fn_8007D044(void) {
    fn_800875B4();
}

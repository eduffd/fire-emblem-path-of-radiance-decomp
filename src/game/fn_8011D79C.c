/* fn_8011D79C (224B, .text 0x8011D79C-0x8011D87C) from game/monster_8011D484.s. */

extern char* strncpy(char* arg0, const char* arg1, unsigned int arg2);

extern char lbl_80274BB0[];
extern char lbl_8032FE04[];
extern unsigned char lbl_8028FE50[0x80];
extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

extern void fn_800056CC(char* fmt, ...);
extern void* ResolveMessageText(void* arg0);
extern void* FindProcInstance(void* arg0);
extern void fn_80120CCC(void* arg0);
extern void fn_8000C5E0(void* arg0);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_80120CFC(void* arg0);
extern void fn_8011DED8(void* arg0);
extern void DestroyProcInstance(void* arg0);
extern void fn_80013864(void);

void fn_8011D79C(void* arg0) {
    void* var_r31;
    void* var_r30;

    fn_800056CC(&lbl_80274BB0[0x35], arg0);
    var_r31 = ResolveMessageText(arg0);
    strncpy(lbl_8032FE04, arg0, 0x1e);
    var_r30 = FindProcInstance(lbl_8028FE50);
    fn_80120CCC(&lbl_80367A58);
    fn_8000C5E0(var_r30);
    *(void**)((char*)var_r30 + 0x30) = var_r31;
    lbl_80367A58 &= ~0x10;
    ProcJumpToLabel(var_r30, 1);
    fn_80120CFC(&lbl_80367A58);
    if (lbl_80367110 & 3) {
        fn_8011DED8(var_r30);
        if (!(lbl_80367A58 & 0x10)) {
            DestroyProcInstance(var_r30);
        }
    } else {
        fn_80013864();
    }
}
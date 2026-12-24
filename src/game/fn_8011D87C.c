/* fn_8011D87C (140B, .text 0x8011D87C-0x8011D908) from game/monster_8011D484.s. */

extern char* strncpy(char* arg0, const char* arg1, unsigned int arg2);

extern char lbl_80274BB0[];
extern char lbl_8032FE04[];
extern unsigned char lbl_8028FE50[0x80];
extern unsigned short lbl_80367A58;

extern void fn_800056CC(char* fmt, ...);
extern void* ResolveMessageText(void* arg0);
extern void* FindProcInstance(void* arg0);
extern void ProcJumpToLabel(void* arg0, int arg1);

void fn_8011D87C(void* arg0) {
    void* var_r31;
    void* var_r30;
    void* var_r3;

    fn_800056CC(&lbl_80274BB0[0x35], arg0);
    var_r31 = ResolveMessageText(arg0);
    strncpy(lbl_8032FE04, arg0, 0x1e);
    var_r3 = FindProcInstance(lbl_8028FE50);
    *(void**)((char*)var_r3 + 0x30) = var_r31;
    lbl_80367A58 &= ~0x10;
    ProcJumpToLabel(var_r3, 1);
}
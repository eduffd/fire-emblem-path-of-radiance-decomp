/* fn_8011D650 (164B, .text 0x8011D650-0x8011D6F4) from game/monster_8011D484.s. */

extern unsigned char lbl_8028FE50[0x80];
extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

extern void* FindProcInstance(void* arg0);
extern void fn_80120CCC(void* arg0);
extern void fn_8000C5E0(void* arg0);
extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_80120CFC(void* arg0);
extern void fn_8011DED8(void* arg0);
extern void DestroyProcInstance(void* arg0);
extern void fn_80013864(void);

void fn_8011D650(void) {
    void* var_r31;

    var_r31 = FindProcInstance(lbl_8028FE50);
    fn_80120CCC(&lbl_80367A58);
    fn_8000C5E0(var_r31);
    *(int*)((char*)var_r31 + 0x30) += 2;
    lbl_80367A58 &= ~0x10;
    ProcJumpToLabel(var_r31, 1);
    fn_80120CFC(&lbl_80367A58);
    if (lbl_80367110 & 3) {
        fn_8011DED8(var_r31);
        if (!(lbl_80367A58 & 0x10)) {
            DestroyProcInstance(var_r31);
        }
    } else {
        fn_80013864();
    }
}
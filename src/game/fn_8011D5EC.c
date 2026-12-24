/* fn_8011D5EC (100B, .text 0x8011D5EC-0x8011D650) from game/monster_8011D484.s. */

extern unsigned char lbl_8028FE50[0x80];
extern unsigned short lbl_80367A58;

extern void* FindProcInstance(void* arg0);
extern void fn_80120CCC(void* arg0);
extern void ProcJumpToLabel(void* arg0, int arg1);

void fn_8011D5EC(void) {
    void* var_r31;

    var_r31 = FindProcInstance(lbl_8028FE50);
    fn_80120CCC(&lbl_80367A58);
    *(int*)((char*)var_r31 + 0x30) += 2;
    lbl_80367A58 &= ~0x10;
    ProcJumpToLabel(var_r31, 1);
}
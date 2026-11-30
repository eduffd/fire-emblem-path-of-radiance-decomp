/* fn_8011DD80 (76B, .text 0x8011DD80-0x8011DDCC) from game/monster_8011BD34.s. */

extern unsigned short lbl_80367A58;
extern void* lbl_80367A5C;

extern void fn_800AA1CC(void);
extern void fn_80109180(void* arg0, void* arg1);

void fn_8011DD80(void* arg0) {
    void* var_r31;

    var_r31 = arg0;
    fn_800AA1CC();
    lbl_80367A58 |= 0x80;
    if (lbl_80367A5C != 0) {
        fn_80109180(lbl_80367A5C, var_r31);
    }
}

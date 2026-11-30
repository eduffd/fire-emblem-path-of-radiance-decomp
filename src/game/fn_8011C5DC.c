/* fn_8011C5DC (112B, .text 0x8011C5DC-0x8011C64C) from game/monster_8011BD34.s. */

extern void* lbl_80367A50;

extern void fn_800D758C(void* arg0);
extern void* fn_8011C9E4(void* arg0);
extern void fn_800DA894(void* arg0, void* arg1, void* arg2);

int fn_8011C5DC(void) {
    void* var_r30;
    void* var_r31;

    fn_800D758C(lbl_80367A50);
    var_r31 = fn_8011C9E4(*(void**)((char*)lbl_80367A50 + 0x42c));
    var_r30 = fn_8011C9E4(*(void**)((char*)lbl_80367A50 + 0x428));
    fn_800DA894(fn_8011C9E4(*(void**)((char*)lbl_80367A50 + 0x424)), var_r30, var_r31);
    return 0;
}

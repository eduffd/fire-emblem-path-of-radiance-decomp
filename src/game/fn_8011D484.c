/* fn_8011D484 (68B, .text 0x8011D484-0x8011D4C8) from game/monster_8011BD34.s. */

extern unsigned char lbl_8028FE50[0x80];

extern void* FindProcInstance(void* arg0);

void* fn_8011D484(void) {
    void* var_r3;

    var_r3 = FindProcInstance(lbl_8028FE50);
    if (var_r3 != 0) {
        var_r3 = *(void**)((char*)var_r3 + 0x58);
        if (var_r3 != 0) {
            return var_r3;
        }
    }
    return 0;
}

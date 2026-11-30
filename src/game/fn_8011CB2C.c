/* fn_8011CB2C (64B, .text 0x8011CB2C-0x8011CB6C) from game/monster_8011BD34.s. */

void fn_8011CB2C(void* arg0) {
    void (*var_r12)(void);

    *(unsigned char*)((char*)arg0 + 0xf0) = 0;
    *(unsigned long*)((char*)arg0 + 0x64) = *(unsigned long*)((char*)arg0 + 0xc8);
    var_r12 = *(void (**)(void))((char*)arg0 + 0xfc);
    if (var_r12 != 0) {
        var_r12();
    }
}

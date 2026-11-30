/* fn_8011C984 (36B, .text 0x8011C984-0x8011C9A8) from game/monster_8011BD34.s. */

void* fn_8011C984(void* arg0, unsigned long arg1) {
    if (arg1 < *(unsigned long*)((char*)arg0 + 0xbc)) {
        return *(void**)(*(char**)((char*)arg0 + 0xc0) + (arg1 << 2));
    }
    return 0;
}

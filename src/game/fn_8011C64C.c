/* fn_8011C64C (40B, .text 0x8011C64C-0x8011C674) from game/monster_8011BD34.s. */

extern void fn_8011CAAC(void* arg0, void* arg1, int arg2);

void fn_8011C64C(void* arg0, void* arg1) {
    fn_8011CAAC(*(void**)((char*)arg0 + 0x428), arg1, 0);
}

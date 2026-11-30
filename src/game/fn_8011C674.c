/* fn_8011C674 (40B, .text 0x8011C674-0x8011C69C) from game/monster_8011BD34.s. */

extern void fn_8011CAAC(void* arg0, void* arg1, int arg2);

void fn_8011C674(void* arg0, void* arg1) {
    fn_8011CAAC(*(void**)((char*)arg0 + 0x424), arg1, 0);
}

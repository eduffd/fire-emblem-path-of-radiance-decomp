/* fn_8011DCDC (44B, .text 0x8011DCDC-0x8011DD08) from game/monster_8011BD34.s. */

extern void fn_8008A290(int arg0, int arg1);

void fn_8011DCDC(void* arg0) {
    fn_8008A290(3, *(signed short*)((char*)arg0 + 0x68));
}

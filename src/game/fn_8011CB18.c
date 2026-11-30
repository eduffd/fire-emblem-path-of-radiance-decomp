/* fn_8011CB18 (20B, .text 0x8011CB18-0x8011CB2C) from game/monster_8011BD34.s. */

void fn_8011CB18(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0xf0) = 0;
    *(unsigned long*)((char*)arg0 + 0x64) = *(unsigned long*)((char*)arg0 + 0xc8);
}

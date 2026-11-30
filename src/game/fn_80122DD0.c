/* fn_80122DD0 (28B, .text 0x80122DD0-0x80122DEC) from game/monster_8011BD34.s. */

void fn_80122DD0(void* arg0, signed short arg1, signed short arg2) {
    if (arg1 >= 0) {
        *(signed short*)((char*)arg0 + 0x60) = arg1;
    }
    if (arg2 >= 0) {
        *(signed short*)((char*)arg0 + 0x62) = arg2;
    }
}

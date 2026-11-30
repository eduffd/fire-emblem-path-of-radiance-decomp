/* fn_801213EC (40B, .text 0x801213EC-0x80121414) from game/monster_8011BD34.s. */

void fn_801213EC(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x4c) = 0;
    *(unsigned char*)((char*)arg0 + 0x4d) = 0xFF;
    *(unsigned char*)((char*)arg0 + 0x4e) = 0;
    *(unsigned char*)((char*)arg0 + 0x4f) = 8;
    *(unsigned short*)((char*)arg0 + 0x28) = *(unsigned char*)((char*)arg0 + 0x4f);
}

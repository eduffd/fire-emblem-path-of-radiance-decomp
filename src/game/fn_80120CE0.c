/* fn_80120CE0 (28B, .text 0x80120CE0-0x80120CFC) from game/monster_8011BD34.s. */

extern unsigned long lbl_80367110;

void fn_80120CE0(void* arg0) {
    *(unsigned short*)arg0 = 0;
    *(unsigned short*)((char*)arg0 + 2) = 0;
    lbl_80367110 = lbl_80367110 & ~0x2;
}

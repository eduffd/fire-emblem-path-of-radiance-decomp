/* fn_8011C9F4 (72B, .text 0x8011C9F4-0x8011CA3C) from game/monster_8011BD34.s. */

extern unsigned char lbl_80274A88[0x128];

extern void* GetStringData(void* arg0);

void* fn_8011C9F4(void* arg0) {
    if (*(unsigned long*)((char*)arg0 + 0xec) < *(unsigned long*)((char*)arg0 + 0xb0)) {
        return GetStringData(*(char**)((char*)arg0 + 0xb4) + *(unsigned long*)((char*)arg0 + 0xec) * 12);
    }
    return lbl_80274A88;
}

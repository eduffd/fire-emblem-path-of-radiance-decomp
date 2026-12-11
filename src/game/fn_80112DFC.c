/* fn_80112DFC (52B, .text 0x80112DFC-0x80112E30) carved from
   game/monster_80110228.s. Setter on the (self->0xe0) field word: null
   guard (cmplwi/beqlr); then (unsigned char)arg1 selects ori 0x80 (set)
   vs rlwinm 25,23 (clear 0x80) on *field, each tail loading and storing
   the word separately. Callers pass (self, 0/1). */

void fn_80112DFC(void* arg0, int arg1) {
    void* field = *(void**)((char*)arg0 + 0xe0);
    if (field == 0) {
        return;
    }
    if ((unsigned char)arg1) {
        *(int*)field |= 0x80;
    } else {
        *(int*)field &= ~0x80;
    }
}
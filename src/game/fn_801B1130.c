/* fn_801B1130 (100B, .text 0x801B1130-0x801B1194) carved from
   game/monster_801AE9A4.s. Store 0 to (self->0x48)+0x3c; if the signed half
   at (self->0x40)+0x3e != 4, fn_801905FC(self->0x50, node+0x60); then
   (self->0x4c)->0x3c = node+0x60. */

extern void fn_801905FC(void* arg0, void* arg1);

void fn_801B1130(void* arg0) {
    void* node = *(void**)((char*)arg0 + 0x48);

    *(unsigned char*)((char*)node + 0x3c) = 0;
    if (*(short*)((char*)*(void**)((char*)arg0 + 0x40) + 0x3e) != 4) {
        fn_801905FC(*(void**)((char*)arg0 + 0x50), (char*)node + 0x60);
    }
    *(int*)((char*)*(void**)((char*)arg0 + 0x4c) + 0x3c) = (int)((char*)node + 0x60);
}
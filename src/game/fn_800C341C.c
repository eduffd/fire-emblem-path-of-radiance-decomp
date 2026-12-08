/* fn_800C341C (76B, .text 0x800C341C-0x800C3468) from game/monster_800C30DC.s. */

extern void fn_8001D580(void* arg0);

void fn_800C341C(void* arg0) {
    char* p;
    int i;

    p = arg0;
    for (i = 0; i < 200; i++) {
        fn_8001D580(p);
        p += 8;
    }
}
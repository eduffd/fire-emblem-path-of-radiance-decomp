/* fn_800C3364 (92B, .text 0x800C3364-0x800C33C0) from game/monster_800C30DC.s. */

extern void fn_8001C15C(void* arg0, char* arg1);

void fn_800C3364(void* arg0, char* arg1) {
    char* p;
    int i;

    p = arg0;
    for (i = 0; i < 200; i++) {
        fn_8001C15C(p, arg1);
        p += 8;
    }
}

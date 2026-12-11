/* fn_800C3260 (68B, .text 0x800C3260-0x800C32A4) from game/monster_800C30DC.s. */

int fn_800C3260(unsigned char* arg0) {
    unsigned char* p;
    int i;

    p = arg0;
    for (i = 0; i < 0x30; i++) {
        if (p[0] == 0) {
            arg0[i * 0x18] = 1;
            return i + 1;
        }
        p += 0x18;
    }
    return 0;
}

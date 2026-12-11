/* fn_800C39A4 (268B, .text 0x800C39A4-0x800C3AB0) from game/monster_800C388C.s. */

int fn_800C39A4(void* arg0, unsigned int arg1) {
    unsigned int* p;
    int idx;
    int g;
    int j;

    p = (unsigned int*)arg0;
    idx = 0;
    for (g = 0; g < 20; g++) {
        for (j = 0; j < 10; j++) {
            if (*p == arg1) {
                return idx;
            }
            p += 2;
            idx++;
        }
    }
    return -1;
}
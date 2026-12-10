/* fn_800C3D48 (268B, .text 0x800C3D48-0x800C3E54) from game/monster_800C388C.s. */

int fn_800C3D48(void* arg0) {
    unsigned int* p;
    int idx;
    int g;
    int j;

    p = (unsigned int*)arg0;
    idx = 0;
    for (g = 0; g < 20; g++) {
        for (j = 0; j < 10; j++) {
            if (*p == 0) {
                return idx;
            }
            p += 2;
            idx++;
        }
    }
    return -1;
}
/* fn_800C3220 (64B, .text 0x800C3220-0x800C3260) from game/monster_800C30DC.s. */

void fn_800C3220(void* arg0, int arg1) {
    unsigned char* p;
    int z;
    int c;

    z = 0;
    c = 0x80;
    p = (unsigned char*)arg0 + arg1 * 0x18;
    p[-0x18] = z;
    p[-0x17] = z;
    p[-0x5] = z;
    p[-0x6] = z;
    p[-0x7] = z;
    p[-0x8] = z;
    p[-0x2] = c;
    p[-0x3] = c;
    p[-0x4] = c;
    p[-0x1] = 0xff;
}

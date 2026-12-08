/* fn_80122000 (92B, .text 0x80122000-0x8012205C) from game/monster_80121A98.s. */

void fn_80122000(void* obj) {
    unsigned char* p = (unsigned char*)obj;
    unsigned int a;
    unsigned int b;
    unsigned int idx;
    unsigned int a2;
    unsigned int b2;
    unsigned int idx2;

    if (p[0x400c] != 0) {
        return;
    }

    a = *(unsigned int*)(p + 0x4000);
    b = *(unsigned int*)(p + 0x4004);
    idx = ((a + 0x100) & 0xff) << 6;

    p[idx + b] = 0;
    *(unsigned int*)(p + 0x4004) = 0;
    *(unsigned int*)(p + 0x4000) = *(unsigned int*)(p + 0x4000) + 1;

    a2 = *(unsigned int*)(p + 0x4000);
    b2 = *(unsigned int*)(p + 0x4004);
    idx2 = ((a2 + 0x100) & 0xff) << 6;

    p[idx2 + b2] = 0;
    p[0x400c] = 1;
}
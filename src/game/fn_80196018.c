/* fn_80196018 (96B, .text 0x80196018-0x80196078) carved from
   game/monster_8019588C.s (FIED-21 Wave 1, lane fied21-w5). Sparse zero-init
   of the struct at arg0: the float field group takes lbl_8036AE50 (loaded
   once, CSE'd across the five stfs), and the first word takes lbl_8036AE4C
   punted through (unsigned char*)&v for the DOL's stw + lbz/stb byte chain.
   Both globals are plain SDA21 externs; the TU emits no .sdata2 of its own. */

extern float lbl_8036AE50;
extern int lbl_8036AE4C;

void fn_80196018(void* arg0) {
    unsigned char* p;
    float f;

    p = arg0;
    f = lbl_8036AE50;
    p[8] = 0;
    *(unsigned short*)(p + 0xa) = 0;
    *(float*)(p + 0xc) = f;
    *(float*)(p + 0x10) = f;
    *(float*)(p + 0x14) = f;
    *(float*)(p + 0x18) = f;
    *(float*)(p + 0x1c) = f;
    p[4] = 0;
    *(unsigned short*)(p + 6) = 0;
    {
        int v;
        unsigned char* pv;
        v = lbl_8036AE4C;
        pv = (unsigned char*)&v;
        p[0] = pv[0];
        p[1] = pv[1];
        p[2] = pv[2];
        p[3] = pv[3];
    }
}


/* Band of game/monster_800BCAEC.s: .text 0x800BDA9C-0x800BDB9C. */

extern unsigned char fn_8017A9DC(char* arg0);
extern void fn_8017A5EC(char* arg0, int arg1);

void fn_800BDA9C(unsigned char* arg0, char* arg1) {
    int i;
    for (i = 0; i < 0xc; i++) {
        arg0[i + 0x300] = fn_8017A9DC(arg1);
    }
}

void fn_800BDAF8(unsigned char* arg0, char* arg1) {
    int i;
    for (i = 0; i < 0xc; i++) {
        fn_8017A5EC(arg1, arg0[i + 0x300]);
    }
}

void fn_800BDB54(unsigned char* arg0, int arg1) {
    arg0[(arg1 >> 3) + 0x300] &= ~(1 << (arg1 & 7));
}

void fn_800BDB78(unsigned char* arg0, int arg1) {
    arg0[(arg1 >> 3) + 0x300] |= 1 << (arg1 & 7);
}

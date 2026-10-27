/* Two-function band of game/monster_800A96D8.s: .text 0x800A96D8-0x800A9728. */

extern unsigned char lbl_80330708[0x578];
extern unsigned char lbl_80331FB8[0x48];

int fn_800A96D8(void) {
    *(unsigned char*)(lbl_80330708 + 0xa6) = *(unsigned char*)(lbl_80330708 + 0xa6) + 1;
    *(unsigned char*)(lbl_80330708 + 0xa6) = *(unsigned char*)(lbl_80330708 + 0xa6) % 4;
    return 0;
}

int fn_800A9710(void) {
    *(unsigned char*)(lbl_80331FB8 + 0x44) = 2;
    return 0;
}

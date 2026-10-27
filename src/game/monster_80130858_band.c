/* Six-function band of game/monster_80127C74.s: .text 0x80130858-0x80130950. */

extern void GXSetScissor(int, int, int, int);

int fn_80130858(void) {
    return 0;
}

void fn_80130860(void) {
    GXSetScissor(0, 0, 0x80, 0x1e0);
}

void fn_80130890(void) {
    GXSetScissor(0, 0, 0x78, 0x1e0);
}

void fn_801308C0(void) {
    GXSetScissor(0xf8, 0, 0x120, 0x1e0);
}

void fn_801308F0(void) {
    GXSetScissor(0, 0x60, 0x260, 0x120);
}

void fn_80130920(void) {
    GXSetScissor(0xf8, 0x60, 0x120, 0x120);
}

void fn_800331D4(unsigned char* arg, int count) {
    int i;
    for (i = 0; i < count * 2; i++) {
        int idx = arg[0x60] + i;
        *(unsigned short*)(arg + 0x20 + idx * 2) |= 8;
    }
}

struct BtlAnmDbg {
    unsigned char pad[0x20];
    unsigned short tile_flags[0x20];
    unsigned char cursor;
};

void fn_8003333C(struct BtlAnmDbg* arg, int base) {
    int i;
    for (i = 0; i < 5; i++) {
        arg->tile_flags[arg->cursor + base + i] |= 1;
    }
}

void fn_800333DC(struct BtlAnmDbg* arg, int base) {
    (&arg->tile_flags[arg->cursor + base])[0] |= 0x4002;
    (&arg->tile_flags[arg->cursor + base])[1] |= 4;
}

typedef struct UnkBC {
    unsigned char pad0[0xBC];
    unsigned int unkBC;
} UnkBC;

typedef struct Entry {
    unsigned char pad0[2];
    signed char unk2;
    unsigned char pad3;
    signed char unk4;
    signed char unk5;
    signed char unk6;
    signed char unk7;
    unsigned char pad8[8];
    UnkBC* unk10;
    unsigned char pad14[0xA0];
} Entry;

typedef struct Outer {
    unsigned char pad0[6];
    short unk6;
    unsigned char pad8[0xC];
    Entry* unk14;
    unsigned char pad18[0x4C];
    unsigned int unk64;
} Outer;

int fn_8004434C(Outer* arg, int x, int y) {
    unsigned int w;
    unsigned int bit16;
    unsigned char keep;
    unsigned char b2;
    unsigned char keep2;
    Entry* entry;
    int f4;
    int f5;
    int f6;
    int f7;
    int j;
    int n;

    if (!(arg->unk64 & 0x10000000)) {
        return 0;
    }
    n = arg->unk6;
    entry = arg->unk14;
    for (j = 0; j < n; j++, entry += 1) {
        w = entry->unk10->unkBC;
        bit16 = w & 0x10;
        if (bit16) {
            keep = 0;
        } else if (w & 0x800) {
            keep = 1;
        } else if (w & 0x1000) {
            keep = 1;
        } else {
            keep = 0;
        }
        if (keep == 0) {
            continue;
        }
        if (bit16) {
            b2 = 0;
        } else if (w & 0x100000) {
            b2 = 1;
        } else {
            b2 = 0;
        }
        if (b2 != 0) {
            continue;
        }
        if (entry->unk2 & 3) {
            keep2 = 0;
        } else {
            keep2 = 1;
        }
        if (keep2 == 0) {
            continue;
        }
        f4 = entry->unk4;
        f5 = entry->unk5;
        f6 = entry->unk6;
        f7 = entry->unk7;
        if (x < f4) {
            continue;
        }
        if (x > f6) {
            continue;
        }
        if (y < f5) {
            continue;
        }
        if (y > f7) {
            continue;
        }
        return 1;
    }
    return 0;
}

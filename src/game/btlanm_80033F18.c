typedef unsigned char u8;

extern char DumpBattleAnimFields[];

/* The table block lands 4 mod 8; mwcc .data is 8-aligned, so this TU claims
   down to the previous 8-aligned object and reproduces that table verbatim. */
void* jumptable_80285490[85] = {
    (void*)(DumpBattleAnimFields + 0x7C),
    (void*)(DumpBattleAnimFields + 0x9C),
    (void*)(DumpBattleAnimFields + 0xBC),
    (void*)(DumpBattleAnimFields + 0xDC),
    (void*)(DumpBattleAnimFields + 0xFC),
    (void*)(DumpBattleAnimFields + 0x11C),
    (void*)(DumpBattleAnimFields + 0x13C),
    (void*)(DumpBattleAnimFields + 0x1C4),
    (void*)(DumpBattleAnimFields + 0x1DC),
    (void*)(DumpBattleAnimFields + 0x42C),
    (void*)(DumpBattleAnimFields + 0xA14),
    (void*)(DumpBattleAnimFields + 0xA14),
    (void*)(DumpBattleAnimFields + 0x224),
    (void*)(DumpBattleAnimFields + 0x244),
    (void*)(DumpBattleAnimFields + 0x264),
    (void*)(DumpBattleAnimFields + 0x284),
    (void*)(DumpBattleAnimFields + 0x2A4),
    (void*)(DumpBattleAnimFields + 0x2C4),
    (void*)(DumpBattleAnimFields + 0x2E4),
    (void*)(DumpBattleAnimFields + 0x36C),
    (void*)(DumpBattleAnimFields + 0x384),
    (void*)(DumpBattleAnimFields + 0x444),
    (void*)(DumpBattleAnimFields + 0x90C),
    (void*)(DumpBattleAnimFields + 0x958),
    (void*)(DumpBattleAnimFields + 0x978),
    (void*)(DumpBattleAnimFields + 0x998),
    (void*)(DumpBattleAnimFields + 0x9B8),
    (void*)(DumpBattleAnimFields + 0x9D8),
    (void*)(DumpBattleAnimFields + 0x9F8),
    (void*)(DumpBattleAnimFields + 0x39C),
    (void*)(DumpBattleAnimFields + 0x3B4),
    (void*)(DumpBattleAnimFields + 0x3CC),
    (void*)(DumpBattleAnimFields + 0x3E4),
    (void*)(DumpBattleAnimFields + 0x3FC),
    (void*)(DumpBattleAnimFields + 0x744),
    (void*)(DumpBattleAnimFields + 0x75C),
    (void*)(DumpBattleAnimFields + 0x774),
    (void*)(DumpBattleAnimFields + 0x794),
    (void*)(DumpBattleAnimFields + 0x7B4),
    (void*)(DumpBattleAnimFields + 0x7CC),
    (void*)(DumpBattleAnimFields + 0x7EC),
    (void*)(DumpBattleAnimFields + 0x80C),
    (void*)(DumpBattleAnimFields + 0x82C),
    (void*)(DumpBattleAnimFields + 0x84C),
    (void*)(DumpBattleAnimFields + 0x86C),
    (void*)(DumpBattleAnimFields + 0x88C),
    (void*)(DumpBattleAnimFields + 0x8AC),
    (void*)(DumpBattleAnimFields + 0x8CC),
    (void*)(DumpBattleAnimFields + 0x8EC),
    (void*)(DumpBattleAnimFields + 0x20C),
    (void*)(DumpBattleAnimFields + 0x414),
    (void*)(DumpBattleAnimFields + 0x1F4),
    (void*)(DumpBattleAnimFields + 0x624),
    (void*)(DumpBattleAnimFields + 0x474),
    (void*)(DumpBattleAnimFields + 0x63C),
    (void*)(DumpBattleAnimFields + 0x654),
    (void*)(DumpBattleAnimFields + 0x45C),
    (void*)(DumpBattleAnimFields + 0x5F4),
    (void*)(DumpBattleAnimFields + 0x594),
    (void*)(DumpBattleAnimFields + 0x60C),
    (void*)(DumpBattleAnimFields + 0x48C),
    (void*)(DumpBattleAnimFields + 0x5DC),
    (void*)(DumpBattleAnimFields + 0x4A4),
    (void*)(DumpBattleAnimFields + 0x4BC),
    (void*)(DumpBattleAnimFields + 0x4D4),
    (void*)(DumpBattleAnimFields + 0x5C4),
    (void*)(DumpBattleAnimFields + 0x4EC),
    (void*)(DumpBattleAnimFields + 0x504),
    (void*)(DumpBattleAnimFields + 0xA14),
    (void*)(DumpBattleAnimFields + 0x51C),
    (void*)(DumpBattleAnimFields + 0x534),
    (void*)(DumpBattleAnimFields + 0xA14),
    (void*)(DumpBattleAnimFields + 0x54C),
    (void*)(DumpBattleAnimFields + 0x564),
    (void*)(DumpBattleAnimFields + 0xA14),
    (void*)(DumpBattleAnimFields + 0x57C),
    (void*)(DumpBattleAnimFields + 0x5AC),
    (void*)(DumpBattleAnimFields + 0x66C),
    (void*)(DumpBattleAnimFields + 0x684),
    (void*)(DumpBattleAnimFields + 0x69C),
    (void*)(DumpBattleAnimFields + 0x6B4),
    (void*)(DumpBattleAnimFields + 0x6CC),
    (void*)(DumpBattleAnimFields + 0x6E4),
    (void*)(DumpBattleAnimFields + 0x704),
    (void*)(DumpBattleAnimFields + 0x724),
};

int fn_80033F18(void* obj, unsigned int v)
{
    unsigned char vv = v;

    if (vv < 0x58)
        return v;
    if (*(u8*)((char*)obj + 0x404) == 0) {
        switch (vv - 0x59) {
        case 0: return 3;
        case 1: return 4;
        case 2: return 5;
        case 3: return 6;
        case 4: return 7;
        case 5: return 8;
        case 6: return 9;
        case 7: return 0xf;
        case 8: return 0x10;
        case 9: return 0x11;
        case 10: return 0x12;
        case 11: return 0x13;
        case 12: return 0x14;
        case 13: return 0x15;
        }
    } else {
        switch (vv - 0x59) {
        case 0: return 0xf;
        case 1: return 0x10;
        case 2: return 0x11;
        case 3: return 0x12;
        case 4: return 0x13;
        case 5: return 0x14;
        case 6: return 0x15;
        case 7: return 3;
        case 8: return 4;
        case 9: return 5;
        case 10: return 6;
        case 11: return 7;
        case 12: return 8;
        case 13: return 9;
        }
    }
    return 0;
}

typedef unsigned char u8;

extern char fn_80033418[];

/* The table block lands 4 mod 8; mwcc .data is 8-aligned, so this TU claims
   down to the previous 8-aligned object and reproduces that table verbatim. */
void* jumptable_80285490[85] = {
    (void*)(fn_80033418 + 0x7C),
    (void*)(fn_80033418 + 0x9C),
    (void*)(fn_80033418 + 0xBC),
    (void*)(fn_80033418 + 0xDC),
    (void*)(fn_80033418 + 0xFC),
    (void*)(fn_80033418 + 0x11C),
    (void*)(fn_80033418 + 0x13C),
    (void*)(fn_80033418 + 0x1C4),
    (void*)(fn_80033418 + 0x1DC),
    (void*)(fn_80033418 + 0x42C),
    (void*)(fn_80033418 + 0xA14),
    (void*)(fn_80033418 + 0xA14),
    (void*)(fn_80033418 + 0x224),
    (void*)(fn_80033418 + 0x244),
    (void*)(fn_80033418 + 0x264),
    (void*)(fn_80033418 + 0x284),
    (void*)(fn_80033418 + 0x2A4),
    (void*)(fn_80033418 + 0x2C4),
    (void*)(fn_80033418 + 0x2E4),
    (void*)(fn_80033418 + 0x36C),
    (void*)(fn_80033418 + 0x384),
    (void*)(fn_80033418 + 0x444),
    (void*)(fn_80033418 + 0x90C),
    (void*)(fn_80033418 + 0x958),
    (void*)(fn_80033418 + 0x978),
    (void*)(fn_80033418 + 0x998),
    (void*)(fn_80033418 + 0x9B8),
    (void*)(fn_80033418 + 0x9D8),
    (void*)(fn_80033418 + 0x9F8),
    (void*)(fn_80033418 + 0x39C),
    (void*)(fn_80033418 + 0x3B4),
    (void*)(fn_80033418 + 0x3CC),
    (void*)(fn_80033418 + 0x3E4),
    (void*)(fn_80033418 + 0x3FC),
    (void*)(fn_80033418 + 0x744),
    (void*)(fn_80033418 + 0x75C),
    (void*)(fn_80033418 + 0x774),
    (void*)(fn_80033418 + 0x794),
    (void*)(fn_80033418 + 0x7B4),
    (void*)(fn_80033418 + 0x7CC),
    (void*)(fn_80033418 + 0x7EC),
    (void*)(fn_80033418 + 0x80C),
    (void*)(fn_80033418 + 0x82C),
    (void*)(fn_80033418 + 0x84C),
    (void*)(fn_80033418 + 0x86C),
    (void*)(fn_80033418 + 0x88C),
    (void*)(fn_80033418 + 0x8AC),
    (void*)(fn_80033418 + 0x8CC),
    (void*)(fn_80033418 + 0x8EC),
    (void*)(fn_80033418 + 0x20C),
    (void*)(fn_80033418 + 0x414),
    (void*)(fn_80033418 + 0x1F4),
    (void*)(fn_80033418 + 0x624),
    (void*)(fn_80033418 + 0x474),
    (void*)(fn_80033418 + 0x63C),
    (void*)(fn_80033418 + 0x654),
    (void*)(fn_80033418 + 0x45C),
    (void*)(fn_80033418 + 0x5F4),
    (void*)(fn_80033418 + 0x594),
    (void*)(fn_80033418 + 0x60C),
    (void*)(fn_80033418 + 0x48C),
    (void*)(fn_80033418 + 0x5DC),
    (void*)(fn_80033418 + 0x4A4),
    (void*)(fn_80033418 + 0x4BC),
    (void*)(fn_80033418 + 0x4D4),
    (void*)(fn_80033418 + 0x5C4),
    (void*)(fn_80033418 + 0x4EC),
    (void*)(fn_80033418 + 0x504),
    (void*)(fn_80033418 + 0xA14),
    (void*)(fn_80033418 + 0x51C),
    (void*)(fn_80033418 + 0x534),
    (void*)(fn_80033418 + 0xA14),
    (void*)(fn_80033418 + 0x54C),
    (void*)(fn_80033418 + 0x564),
    (void*)(fn_80033418 + 0xA14),
    (void*)(fn_80033418 + 0x57C),
    (void*)(fn_80033418 + 0x5AC),
    (void*)(fn_80033418 + 0x66C),
    (void*)(fn_80033418 + 0x684),
    (void*)(fn_80033418 + 0x69C),
    (void*)(fn_80033418 + 0x6B4),
    (void*)(fn_80033418 + 0x6CC),
    (void*)(fn_80033418 + 0x6E4),
    (void*)(fn_80033418 + 0x704),
    (void*)(fn_80033418 + 0x724),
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

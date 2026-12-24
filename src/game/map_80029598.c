/* game/map_80029598.c: .text 0x80029598-0x80029730 (0x198, 1 fn fn_80029598).
   Map-state classifier: with no work object, scans the 0x9f-entry
   lbl_802B14E4 table for an active entry and writes state 2/1; with one,
   writes the state byte from its type/bits switch. */

extern void* fn_800AA794(void);
extern void BuildPhaseForceMask(int a, unsigned char* b);

extern char lbl_802B14E4[];
extern char lbl_80330708[];

void fn_80029598(void) {
    char* w;
    unsigned char buf[0x10];
    unsigned char found;
    int j;
    int bits;
    w = fn_800AA794();
    if (w == 0) {
        found = 0;
        BuildPhaseForceMask(1, buf);
        for (j = 1; j <= 0x9f; j++) {
            char* e = ((unsigned char)j != 0)
                          ? (char*)lbl_802B14E4 + ((unsigned char)j - 1) * 0x280
                          : 0;
            if (*(unsigned int*)(e + 0x188) != 0 &&
                buf[*(unsigned char*)(*(char**)(e + 0x190) + 8)] != 0 &&
                (*(int*)(e + 0x1a0) & 0x800) != 0) {
                found = 1;
                break;
            }
        }
        if (found != 0) {
            lbl_80330708[0x51d] = 2;
        } else {
            lbl_80330708[0x51d] = 1;
        }
    } else {
        bits = *(int*)(w + 0x1a0);
        if ((bits & 1) != 0) {
            lbl_80330708[0x51d] = 4;
            return;
        }
        switch (*(unsigned char*)(*(char**)(w + 0x190) + 8)) {
        case 0:
            lbl_80330708[0x51d] = 3;
            break;
        case 1:
            if ((bits & 0x800) != 0) {
                lbl_80330708[0x51d] = 6;
            } else {
                lbl_80330708[0x51d] = 5;
            }
            break;
        case 2:
            lbl_80330708[0x51d] = 8;
            break;
        case 3:
            lbl_80330708[0x51d] = 7;
            break;
        }
    }
}

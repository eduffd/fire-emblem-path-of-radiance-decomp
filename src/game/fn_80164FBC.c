/* fn_80164FBC (288B, .text 0x80164FBC-0x801650DC) carved from
   game/monster_80164BF0.s. Descending sibling of fn_80164A74: scans the
   slot cascade downward from the s16 arg1 (no clamp), returns i raw.
   The A74-proven spellings transfer unchanged (qwen1aa, 1 variant):
   bit-0/bit-1 value tests on the 0x60 flags word, (unsigned char)result
   exit test, found-before-notfound goto order, unsigned int* ptr for the
   cmplwi zero tests, short i for the extsh promotions. The descending
   loop condition (i >= 0) is extsh.+bge on r31 - r4 is call-clobbered
   inside the body, so no operand-fold is possible here (the E78 clamp
   wall does not exist in this shape). */
extern void *GetItemSlotByIndex(char *, int);

short fn_80164FBC(void *arg0, short arg1) {
    short i = arg1;
    int result;
    for (; i >= 0; i--) {
        unsigned int *ptr;
        int f5c;
        if (i >= 0 && i <= 3) {
            if ((*(int *)((char *)arg0 + 0x60) & 1) == 0) {
                result = 0;
                goto test;
            }
        }
        if (i >= 4 && i <= 7) {
            if ((*(int *)((char *)arg0 + 0x60) & 2) == 0) {
                result = 0;
                goto test;
            }
        }
        ptr = GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i);
        f5c = *(int *)((char *)arg0 + 0x5c);
        if (f5c != 1 || *ptr != 0) goto notfound;
        if (i == 0) goto found;
        if (i == 4) goto found;
        if (*(unsigned int *)GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i - 1) == 0) goto notfound;
found:
        result = 1;
        goto test;
notfound:
        result = (*ptr != 0);
test:
        if ((unsigned char)result) break;
    }
    return i;
}
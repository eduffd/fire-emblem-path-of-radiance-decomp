/* fn_80164D24 (120B, .text 0x80164D24-0x80164D9C) carved from
   game/monster_80164BF0.s. fn_80164CAC's sibling: first-empty-slot scan
   in [0,4), same minimal signed-char body (qwen1aa, 1 variant). */
extern void *GetItemSlotByIndex(char *, int);

short fn_80164D24(void *arg0) {
    signed char i = 0;
    for (; i < 4; i++) {
        if (*(unsigned int *)GetItemSlotByIndex(*(char **)((char *)arg0 + 0x58), i) == 0) break;
    }
    return i >= 4 ? -1 : i;
}
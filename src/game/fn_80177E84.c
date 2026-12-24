/* fn_80177E84.c - head carve of game/monster_80177E84.s: fn_80177E84
   (.text 0x80177E84-0x80177F84, 0x100). work = *(char**)BMapMenuState;
   an 8-iteration scan over GetItemSlotByIndex(work, i): the item's first word
   gates, then two GetItemFlags(item) u64 gates (& 4, & 0x200, the
   and/and/xor/xor/or. lowering of fn_8004ABD4.c's u64 test), then the
   fn_80091EF0(work, item->f0) byte test sets found. Declaration order
   work/found/i/item gives the builder's reverse slots work=r31,
   found=r30, i=r29, item=r28 as the DOL keeps them. The 0/2 tail is
   the default+override form (fn_80177CB4.c): the goto-chain and ternary
   if-convert to the branchless select. */

extern void* GetItemSlotByIndex(void*, int);
extern void* GetItemFlags(void*);
extern int fn_80091EF0(void*, void*);
extern unsigned char BMapMenuState[0x18];

unsigned char fn_80177E84(void) {
    char* work = *(char**)BMapMenuState;
    int found = 0;
    int i;
    void* item;

    for (i = 0; i < 8; i++) {
        item = GetItemSlotByIndex(work, i);
        if (*(unsigned int*)item == 0)
            continue;
        if ((*(unsigned long long*)GetItemFlags(item) & 4) != 0)
            continue;
        if ((*(unsigned long long*)GetItemFlags(item) & 0x200) != 0)
            continue;
        if ((unsigned char)fn_80091EF0(work, *(void**)item) != 0) {
            found = 1;
            break;
        }
    }
    {
        int ret = 2;
        if ((unsigned char)found != 0)
            ret = 0;
        return ret;
    }
}
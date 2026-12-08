/* NEAR-MISS KIT (unregistered): monster_800FB494, 180B / 1 fn. DO NOT add to configure.py. 176B obj vs 180B DOL. The whole tail (clrlwi/subfic/cntlzw/srwi on the 0x190 pair) and the loop region match word for word; two gaps remain - one block-layout word (the DOL lays the strcmp body out before the loop head and enters with b head; mwcc puts the head first) and the prologue register rotation of DECISIONS row 1399 (the DOL spills arg0 to r28 then loads the lbl_803678F8 sda21 global into r3 before the key-base load reads r28; mwcc reads the raw arg r3). Five shapes measured this lane: v1 144B, v2 172B, v3/v4/v5 176B / 42 raw of 44. Wall: register-allocation (DECISIONS row 1767, re-measuring row 1399). */
/* monster_800FB494 (180B, .text 0x800FB494-0x800FB548) carved out of
   game/monster_800F8350.s: one fn. Walks the lbl_803678F8 exclusion list
   comparing each entry against the first name in the arg's 0x188 array; a
   hit returns 0, otherwise the fn_80015610(...) == 1 verdict on the two
   0x190 slots decides the result. Statement order follows the DOL: the sda21
   list global loads into r3 before the key-base load reads the spilled arg
   home (DECISIONS row 1399 names this as the open lever). */
extern void * volatile lbl_803678F8;
extern char lbl_802EF4C8[];

extern int strcmp(const char *, const char *);
extern unsigned char fn_80015610(void *, void *);

int fn_800FB494(void *arg0) {
    void *g;
    void *key;
    char **node;
    char *name;
    void *exclude;
    unsigned char found;

    g = lbl_803678F8;
    key = *(void * volatile *)((char *)arg0 + 0x188);
    node = *(char ***)((char *)g + 0x14);
    name = *(char **)key;
    exclude = *(void **)lbl_802EF4C8;
    for (;;) {
        char *cur = *node;
        node++;
        if (cur == 0) {
            found = 0;
            break;
        }
        if (strcmp(cur, name) == 0) {
            found = 1;
            break;
        }
    }
    if (found)
        return 0;
    return fn_80015610(*(void **)((char *)arg0 + 0x190),
                       *(void **)((char *)exclude + 0x190)) == 1;
}
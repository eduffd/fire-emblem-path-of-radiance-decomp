/* monster_80127918 (188B, .text 0x80127918-0x801279D4) carved out of
   game/monster_801275BC.s: the phase-entry sibling of monster_801270A4.
   Same four-name lbl_80275048 pool walk through FindProcInstanceByName and the same
   fn_8000B950 dispatch of fn_80127150, so it inherits the two landed
   levers: the explicit goto chain (a flat if-chain rotates the tests into
   shared cmplwi points) and the per-object -opt level=4,peep,schedule,
   nocse flag (the repeated pool address CSEs into an r31 base otherwise).
   The extra tail hands lbl_802904AC the callback's global when fn_8000B950
   set one, else the pool object it found. */
extern unsigned int FindProcInstanceByName(char *);
extern void fn_8000B950(void *, void *);
extern void CreateProcChild(void *, void *);
extern void fn_80127150(void *);
extern unsigned char lbl_80275048[];
extern void *lbl_80367A68;
extern char lbl_802904AC[];

int fn_80127918(void) {
    void *p;
    void *q;

    lbl_80367A68 = 0;
    p = (void *)FindProcInstanceByName((char *)((int)lbl_80275048 + 0x467));
    if (p)
        goto out;
    p = (void *)FindProcInstanceByName((char *)((int)lbl_80275048 + 0x15b));
    if (p)
        goto out;
    p = (void *)FindProcInstanceByName((char *)((int)lbl_80275048 + 0x479));
    if (p)
        goto out;
    p = (void *)FindProcInstanceByName((char *)((int)lbl_80275048 + 0x484));
out:
    fn_8000B950(p, fn_80127150);
    q = lbl_80367A68 ? lbl_80367A68 : p;
    CreateProcChild(lbl_802904AC, q);
    return 1;
}
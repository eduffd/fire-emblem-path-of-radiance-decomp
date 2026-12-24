/* monster_801270A4 (172B, .text 0x801270A4-0x80127150) carved out of
   game/monster_80126F58.s: the class-name resolver - zero the phase
   global lbl_80367A68, look up four pool names (E_BMapPlph at +0x467,
   E_CP_PhaseMain at +0x15b, E_BMapMain at +0x479, GameController at
   +0x484 of the lbl_80275048 string pool) through FindProcInstanceByName until one
   returns nonzero, dispatch fn_80127150 on the winner through
   fn_8000B950 (which may set the global), and return the global if the
   callback set it, else the found object.
   Codegen facts (measured, probe1270A4*, 8 shapes):
   - The repeated (int)lbl_80275048 + off address args CSE at -O4,p into
     an r31-held base (an extra addi r31,r3,0 hoist plus per-block
     addi r3,r31,off), where the DOL re-forms lis/addi/addi per call
     site in r3. The unit compiles with the per-object
     -opt level=4,peep,schedule,nocse flag (the gutil_8005B448_band /
     map_8002887C_band precedent), which kills the CSE; DECISIONS row 127
     records the same wall on lbl_80269070 with an alias-decl fix.
   - The lookup chain must be an explicit goto chain: a flat
     if (!p) p = ... chain rotates the tests into shared cmplwi points,
     while if (p) goto out emits the DOL's per-block fused or. + bne
     (the last block a dotless mr).
   - The global's test needs a pointer-typed decl: extern void * emits
     cmplwi where an int decl emits cmpwi; the ternary return g ? g : p
     emits the DOL's tail polarity (beq over a b onto an out-of-line
     mr r3,r31 block). */
extern unsigned int FindProcInstanceByName(char *);
extern void fn_8000B950(void *, void *);
extern void fn_80127150(void *);
extern unsigned char lbl_80275048[];
extern void *lbl_80367A68;

void *fn_801270A4(void) {
    void *p;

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
    return lbl_80367A68 ? lbl_80367A68 : p;
}
/* fn_8016A984 (80B, .text 0x8016A984-0x8016A9D4) carved from
   game/monster_8016A8C4.s. Flag probe + find/remove pair: clrlwi. 24 tests
   the low byte of IsHelpProcActive(HelpWindowState) (the item_80025440_band.c
   fn_80025440 idiom); nonzero returns 0x40, else FindProcInstance(&lbl_80293D8C)
   + ProcJumpToLabel(p, 0xc) and returns 8. Branch-when-false layout: beq jumps
   to the else block, then-branch (li 0x40; b end) falls through first. */

extern char HelpWindowState[];
extern unsigned char lbl_80293D8C[];

extern int IsHelpProcActive(void*);
extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);

int fn_8016A984(void) {
    void* p;

    if ((IsHelpProcActive(HelpWindowState) & 0xFF) != 0) {
        return 0x40;
    }
    p = FindProcInstance(&lbl_80293D8C);
    ProcJumpToLabel(p, 0xc);
    return 8;
}
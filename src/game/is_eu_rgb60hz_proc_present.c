/* IsEuRgb60HzProcPresent (52B, .text 0x8020119C-0x802011D0) carved from
   game/monster_80201174.s. EuRgb60HzProc class-table presence check:
   returns whether the class descriptor lbl_8029B7A4 resolves through
   FindProcInstance. Spelling proven byte-identical by 8007CAC4_band.c
   fn_8007CB08 (same stwu/lis/stw/addi/bl prologue and the neg/or/
   srwi-31 != 0 materialization on the result - the branchless
   non-zero test mwcc emits for a direct != 0 return). */
extern void* FindProcInstance(void*);
extern unsigned char lbl_8029B7A4[];

int IsEuRgb60HzProcPresent(void) {
    return FindProcInstance(&lbl_8029B7A4) != 0;
}
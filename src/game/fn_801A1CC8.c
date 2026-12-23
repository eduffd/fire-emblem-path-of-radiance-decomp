/* fn_801A1CC8 (60B, .text 0x801A1CC8-0x801A1D04) carved from
   game/monster_801A06EC.s. Table halfword getter: FindProcInstance
   (lbl_80296F90) - the same table label 801A2004_band.c queries
   (unsigned char[0x18]) - and on a non-null result returns
   lhz 0x34(p), else 0; the cmplwi/beq/lhz/b-tail/li-0 guard
   shape with the address materialization scheduled ahead of the
   LR save. */

extern void* FindProcInstance(void* arg0);
extern unsigned char lbl_80296F90[];

int fn_801A1CC8(void) {
    void* p = FindProcInstance(lbl_80296F90);

    if (p != 0) {
        return *(unsigned short*)((char*)p + 0x34);
    }
    return 0;
}
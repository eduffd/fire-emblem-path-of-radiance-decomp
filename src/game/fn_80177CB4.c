/* fn_80177CB4.c - head carve of game/monster_80177CB4.s: fn_80177CB4
   (.text 0x80177CB4-0x80177D50, 0x9C). work = *(char**)lbl_802EF4C8;
   the fn_80105BC0(work+0x1bc, 8) byte gates the two flag computations:
   branch-A flag = fn_80037C20(work) != 0, branch-B flag =
   fn_80037D54(work) != 0 || fn_80037C20(work) != 0 (li r31,0 hoisted
   above the first bl, the || short-circuit shares the set1 tail).
   flag is int and declared before work so the builder gives flag r31
   and work r30 as the DOL keeps them, and the neg/or/srwi idiom writes
   r31 directly (an unsigned char flag costs an extra mr r31,r0).
   The 0/2 tail is the default+override form: int ret = 2; if
   ((unsigned char)flag) ret = 0;. The single-condition goto-chain and
   the ternary both if-convert to the branchless neg/or/srawi/andc
   select (6 words), but the preloaded-default override keeps the DOL's
   clrlwi./li r3,2/beq/li r3,0 branchy tail (4 words) plus the epilogue
   clrlwi r3,r3,24 byte-extract. */

extern int fn_80105BC0(void*, int);
extern void* fn_80037C20(char*);
extern void* fn_80037D54(char*);
extern unsigned char lbl_802EF4C8[0x18];

unsigned char fn_80177CB4(void) {
    int flag;
    char* work = *(char**)lbl_802EF4C8;

    if ((unsigned char)fn_80105BC0(work + 0x1bc, 8) != 0) {
        flag = fn_80037C20(work) != 0;
    } else {
        flag = 0;
        if (fn_80037D54(work) != 0 || fn_80037C20(work) != 0)
            flag = 1;
    }
    {
        int ret = 2;
        if ((unsigned char)flag != 0)
            ret = 0;
        return ret;
    }
}
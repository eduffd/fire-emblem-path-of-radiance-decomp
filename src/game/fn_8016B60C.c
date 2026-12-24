/* fn_8016B60C (64B, .text 0x8016B60C-0x8016B64C) carved from
   game/monster_8016B60C.s. String-table lookup FindProcInstanceByName
   (lbl_80277EA0 + 0x59, the fn_80103820.c char[]-plus-offset shape);
   on a non-null result, OR bit 0x4 into the result word at 0x30
   (lwz/ori/stw RMW). Frameless apart from the standard LR save. */

extern void* FindProcInstanceByName(char*);
extern char lbl_80277EA0[];

void fn_8016B60C(void) {
    void* p = FindProcInstanceByName(lbl_80277EA0 + 0x59);

    if (p != 0) {
        *(unsigned int*)((char*)p + 0x30) |= 0x4;
    }
}
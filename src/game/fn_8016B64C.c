/* fn_8016B64C (64B, .text 0x8016B64C-0x8016B68C) carved from
   game/monster_8016B60C.s. Byte-identical twin of fn_8016B60C except
   the OR constant: bit 0x1 into the result word at 0x30 (same
   FindProcInstanceByName(lbl_80277EA0 + 0x59) lookup, same lwz/ori/stw shape). */

extern void* FindProcInstanceByName(char*);
extern char lbl_80277EA0[];

void fn_8016B64C(void) {
    void* p = FindProcInstanceByName(lbl_80277EA0 + 0x59);

    if (p != 0) {
        *(unsigned int*)((char*)p + 0x30) |= 0x1;
    }
}
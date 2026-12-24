/* fn_8016B68C (72B, .text 0x8016B68C-0x8016B6D4) carved from
   game/monster_8016B60C.s. Same FindProcInstanceByName(lbl_80277EA0 + 0x59)
   lookup family as fn_8016B60C/fn_8016B64C; on a non-null result:
   stb 0xa at 0x35, then the 0x30 word RMW clears value bit 0x10
   via rlwinm MB=28 ME=26 (mask positions 28-31 + 0-26; the row-1962
   law: position p is value 2^(31-p), so the cleared position 27 is
   value 0x10, NOT 0x08000000 - v1's & 0xF7FFFFFF decoded the mask
   in value space and missed by one word). */

extern void* FindProcInstanceByName(char*);
extern char lbl_80277EA0[];

void fn_8016B68C(void) {
    void* p = FindProcInstanceByName(lbl_80277EA0 + 0x59);

    if (p != 0) {
        *(char*)((char*)p + 0x35) = 0xa;
        *(unsigned int*)((char*)p + 0x30) &= 0xFFFFFFEF;
    }
}
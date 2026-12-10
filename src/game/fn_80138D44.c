/* fn_80138D44 (68B, .text 0x80138D44-0x80138D88) carved from
   game/monster_80138AC0.s. Field-diff with constants: 0x12 = 3, 0x14 = 5,
   0x16 = (short)(0xe - 0xa) - 3, 0x18 = (short)(0x10 - 0xc) - 5 (the DOL's
   extsh after each subf is the short truncation of the difference).
   Byte-identical twin: fn_80138D88. v2: the DOL computes the 0x18 diff
   (0x10 - 0xc, then -5) BEFORE the 0x16 diff (0xe - 0xa, then -3),
   subtrahend-loaded-first; store burst stays 0x12/0x14/0x16/0x18. */

void fn_80138D44(void* self) {
    short d18 = (short)(*(short*)((char*)self + 0x10) - *(short*)((char*)self + 0xc)) - 5;
    short d16 = (short)(*(short*)((char*)self + 0xe) - *(short*)((char*)self + 0xa)) - 3;
    *(short*)((char*)self + 0x12) = 3;
    *(short*)((char*)self + 0x14) = 5;
    *(short*)((char*)self + 0x16) = d16;
    *(short*)((char*)self + 0x18) = d18;
}
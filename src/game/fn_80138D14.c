/* fn_80138D14 (48B, .text 0x80138D14-0x80138D44) carved from
   game/monster_80138AC0.s. Field-diff: zero fields 0x12/0x14, then
   0x16 = 0xe - 0xa and 0x18 = 0x10 - 0xc (lha loads, subf, sth; no extsh
   - sth truncates). Vtable method (lbl_802919B0 index 10). v3: the DOL
   computes the 0x18 diff (0x10 - 0xc) BEFORE the 0x16 diff (0xe - 0xa),
   subtrahend-loaded-first schedule; store burst stays 0x12/0x14/0x16/0x18. */

void fn_80138D14(void* self) {
    short d18 = *(short*)((char*)self + 0x10) - *(short*)((char*)self + 0xc);
    short d16 = *(short*)((char*)self + 0xe) - *(short*)((char*)self + 0xa);
    *(short*)((char*)self + 0x12) = 0;
    *(short*)((char*)self + 0x14) = 0;
    *(short*)((char*)self + 0x16) = d16;
    *(short*)((char*)self + 0x18) = d18;
}
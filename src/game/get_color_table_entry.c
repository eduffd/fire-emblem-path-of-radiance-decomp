/* GetColorTableEntry (20B, .text 0x80052B30-0x80052B44) carved from
   game/btlanm_80050BCC.s. Word-table getter: lbl_802858E8 is the
   13-word .data color table (data_802832E0_head2b.s); the DOL does
   lis HA / slwi arg0,2 / addi LA / lwzx indexed - the plain
   arr[arg0] shape. */

extern unsigned int lbl_802858E8[];

unsigned int GetColorTableEntry(unsigned int arg0) {
    return lbl_802858E8[arg0];
}
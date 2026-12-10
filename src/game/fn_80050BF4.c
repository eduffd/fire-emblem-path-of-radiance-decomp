/* fn_80050BF4 (92B, .text 0x80050BF4-0x80050C50) carved from
   game/btlanm_80050BCC.s. The set_color shape of fn_800490F0_pair.c:
   col = lbl_802858E8[arg1] (the 13-word .data color table, lwzx
   indexed), stored to the address-taken stack slot, then bytes
   0-2 to fn_8005F7E0 and byte 3 to fn_8005F7B0, both on
   (char*)arg0 + 0x1c. */

extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);
extern unsigned int lbl_802858E8[];

static inline void set_color(void* sub, unsigned int col) {
    unsigned char* b = (unsigned char*)&col;

    fn_8005F7E0(sub, b[0], b[1], b[2]);
    fn_8005F7B0(sub, b[3]);
}

void fn_80050BF4(void* arg0, unsigned int arg1) {
    set_color((char*)arg0 + 0x1c, lbl_802858E8[arg1]);
}
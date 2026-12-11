/*
  fn_800B27BC (.text 0x800B27BC-0x800B28DC, 288B), carved out of
  game/monster_800B1E98.s. Input poll over the control block at
  lbl_80317338+0xf8: gated on fn_8025ED80() and the mode word at
  lbl_80317338+0x12c == 1, it tests three u16 words (offsets 0, 0x13c,
  0x278) for the pattern (bit 3 set, bits 10 and 1 clear) and sets a
  flag when bit 12 is set, or - separately - when a gate word (offsets
  0x1e, 0x15a, 0x296) equals 2 and bit 13 is set; finally stores 2 or 0
  back into the mode word. Bit tests are mask constants (0x8, 0x400,
  0x2, 0x1000, 0x2000): the rlwinm SH=0 direct-bit form, not the
  (x >> n) & 1 rotate-to-LSB form. One word variable per group keeps
  ctl in r4 and the group word in r5 - a single reused x flips the two
  (measured: probe P3 vs P1).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern u8 lbl_80317338[];
extern u8 fn_8025ED80(void);

void fn_800B27BC(void) {
    u8* ctl;
    u32 x0;
    u32 x1;
    u32 x2;
    s32 flag;

    if ((u8)fn_8025ED80()) {
        if (*(u16*)(lbl_80317338 + 0x12c) == 1) {
            ctl = *(u8**)(lbl_80317338 + 0xf8);
            flag = 0;
            x0 = *(u16*)(ctl + 0);
            if ((x0 & 8) && !(x0 & 0x400) && !(x0 & 2)) {
                if (x0 & 0x1000) {
                    flag = 1;
                }
                if (*(u16*)(ctl + 0x1e) == 2 && (x0 & 0x2000)) {
                    flag = 1;
                }
            }
            x1 = *(u16*)(ctl + 0x13c);
            if ((x1 & 8) && !(x1 & 0x400) && !(x1 & 2)) {
                if (x1 & 0x1000) {
                    flag = 1;
                }
                if (*(u16*)(ctl + 0x15a) == 2 && (x1 & 0x2000)) {
                    flag = 1;
                }
            }
            x2 = *(u16*)(ctl + 0x278);
            if ((x2 & 8) && !(x2 & 0x400) && !(x2 & 2)) {
                if (x2 & 0x1000) {
                    flag = 1;
                }
                if (*(u16*)(ctl + 0x296) == 2 && (x2 & 0x2000)) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                *(u16*)(lbl_80317338 + 0x12c) = 2;
            } else {
                *(u16*)(lbl_80317338 + 0x12c) = 0;
            }
        }
    }
}
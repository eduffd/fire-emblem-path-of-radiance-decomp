/* fn_8012B394 (44B, .text 0x8012B394-0x8012B3C0) carved from
   game/monster_8012ADAC.s. Twin of fn_8012AD80: the same
   fn_800558D8 forwarder over the lbl_80275740 blob head, offset
   0x1a7. */

extern void fn_800558D8(void*);
extern char lbl_80275740[];

void fn_8012B394(void) {
    fn_800558D8(lbl_80275740 + 0x1a7);
}
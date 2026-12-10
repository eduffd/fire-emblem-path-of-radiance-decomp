/* fn_8012AD80 (44B, .text 0x8012AD80-0x8012ADAC) carved from
   game/monster_8012AA90.s. Single-call forwarder: fn_800558D8 over
   the rodata blob head lbl_80275740 + 0x165 (ha/l materialization,
   the offset addi held to the point-of-use above the bl). */

extern void fn_800558D8(void*);
extern char lbl_80275740[];

void fn_8012AD80(void) {
    fn_800558D8(lbl_80275740 + 0x165);
}
/* fn_801A1934 (44B, .text 0x801A1934-0x801A1960) carved from
   game/monster_801A06EC.s. Twin of fn_801A16BC (K=2) and
   fn_801A17A0 (K=1): hand fn_80105F0C(self, 0, 0) - the 3-arg
   helper in monster_8010554C.s (reads r3/r4/r5) - and return the
   constant 1; the entry r4/r5 are dead. The two li argument
   materializations schedule ahead of the LR save. */

extern int fn_80105F0C(void*, int, int);

int fn_801A1934(void* arg0, int arg1, int arg2) {
    fn_80105F0C(arg0, 0, 0);
    return 1;
}
/* fn_801DFB4C (152B, .text 0x801DFB4C-0x801DFBE4) carved from
   game/monster_801DF600.s. Close/reopen card: the sda21 global
   lbl_803682F0 (!= 0 via cmplwi) gates the close band - fn_800056CC
   variadic log over the rodata blob head lbl_8027E980 + 0x122
   (ha/l materialization + crclr cr1eq, the row-1916 twin spelling of
   fn_801E20C4), fn_800C4588 over the re-read global (no CSE across
   the variadic call), then lbl_803682F0 = 0 via li r0. The reopen
   band logs + 0x137 and allocates via fn_800C4604(0, 0xFFFDA000,
   lbl_8027E980 + 0x14e, 0); the result stores to the global and
   feeds fn_800EA540(result, arg0) - the store forwards, no reload. */

extern void *lbl_803682F0;
extern unsigned char lbl_8027E980[0x500];

extern void fn_800056CC(void *, ...);
extern void fn_800C4588(void *);
extern void *fn_800C4604(int, unsigned int, void *, int);
extern void fn_800EA540(void *, void *);

void fn_801DFB4C(void *arg0) {
    if (lbl_803682F0 != 0) {
        fn_800056CC(&lbl_8027E980[0x122]);
        fn_800C4588(lbl_803682F0);
        lbl_803682F0 = 0;
    }
    fn_800056CC(&lbl_8027E980[0x137]);
    lbl_803682F0 = fn_800C4604(0, 0xFFFDA000, &lbl_8027E980[0x14e], 0);
    fn_800EA540(lbl_803682F0, arg0);
}
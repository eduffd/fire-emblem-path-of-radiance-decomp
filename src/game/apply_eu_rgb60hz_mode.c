/* ApplyEuRgb60HzMode (108B, .text 0x80201534-0x802015A0) carved from
   game/monster_80201328.s. EuRgb60HzProc mode applier: switches on
   the video-mode byte BMapMenuState[8] (lbz) - 0x81 sets bit 8
   (0x100) of the system flags word lbl_803682A4 (lwz/ori/stw over
   sda21) and calls OSSetEuRgb60Mode(1); 0x80 clears it (lwz/rlwinm
   0,24,22/stw) and calls OSSetEuRgb60Mode(0). DOL cascade: cmpwi
   0x81/beq, bge exit (the dense two-case range prune), cmpwi
   0x80/bge, b exit - a switch lowering, not an if-chain (an
   == 0x80 else-branch would test beq). The banked switch spelling
   lands first-touch (qwen1ad, 1 variant): case81 carries the b-exit
   stub (its break jumps over case80), case80 falls through to the
   epilogue. Row-2006 caveat owned: o2dol cannot own sda21 verdicts
   - the relink is the judge. */
extern unsigned char BMapMenuState[0x18];
extern int lbl_803682A4;
extern void OSSetEuRgb60Mode(int);

void ApplyEuRgb60HzMode(void) {
    switch (BMapMenuState[8]) {
    case 0x81:
        lbl_803682A4 |= 0x100;
        OSSetEuRgb60Mode(1);
        break;
    case 0x80:
        lbl_803682A4 &= ~0x100;
        OSSetEuRgb60Mode(0);
        break;
    }
}

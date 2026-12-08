/* NEAR-MISS KIT (unregistered): monster_8012C54C, 204B / 2 fns. DO NOT add to configure.py. 112B obj vs 128B DOL, 4-word structural gap on the 0x101/0x202 flag masks. Wall: constant-materialisation (DECISIONS row 1764). */
/* monster_8012C54C (204B, .text 0x8012C54C-0x8012C618) carved out of
   game/monster_8012C470.s: a camera-zoom nudge and a status-text
   sprintf helper. The nudge reads the 0x101/0x202 flag bits out of
   lbl_80367240+0x10, clamps the byte to [0, 0xFF] and writes it back
   through the sda21 singleton; the clamp survives the source's signed
   `v < 0` test because v is an int, not an unsigned char. */
extern int fn_80109B24(void *);
extern void fn_80109B18(void *, unsigned char);
extern int fn_80109B48(void *);
extern int sprintf(char *, char *, ...);
extern void *lbl_80367A88;
extern void *lbl_80367240;
extern char lbl_8032FE60[0x20];
extern char lbl_802758F8[0x15];

int fn_8012C54C(void) {
    int v = fn_80109B24(lbl_80367A88) & 0xFF;
    int flags = *(int *)((char *)lbl_80367240 + 0x10);
    if (flags & 0x101)
        v--;
    if (flags & 0x202)
        v++;
    if (v > 0xFF)
        v = 0xFF;
    if (v < 0)
        v = 0;
    fn_80109B18(lbl_80367A88, (unsigned char)v);
    return 0;
}

char *fn_8012C5CC(void) {
    sprintf(lbl_8032FE60, lbl_802758F8 + 0x164,
            fn_80109B48(lbl_80367A88) & 0xFF);
    return lbl_8032FE60;
}
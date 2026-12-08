/* NEAR-MISS KIT (unregistered): monster_8012C628, 200B / 2 fns. DO NOT add to configure.py. Same mask wall as monster_8012C54C (DECISIONS row 1765) plus crclr/crset cr1eq in fn_8012C6A8. */
/* monster_8012C628 (200B, .text 0x8012C628-0x8012C6F0) carved out of
   game/monster_8012C54C.s: the mirror of monster_8012C54C's nudge pair -
   same 0x101/0x202 flag bits and the same clamp, writing back through
   fn_80109B30 instead of fn_80109B18 - plus a no-conversion status-text
   sprintf helper at lbl_802758F8+0x188. */
extern int fn_80109B48(void *);
extern void fn_80109B30(void *, unsigned char);
extern int fn_80109BA8(void *);
extern int sprintf(char *, char *, ...);
extern void *lbl_80367A88;
extern void *lbl_80367240;
extern char lbl_8032FE60[0x20];
extern char lbl_802758F8[0x15];

int fn_8012C628(void) {
    int v = fn_80109B48(lbl_80367A88) & 0xFF;
    int flags = *(int *)((char *)lbl_80367240 + 0x10);
    if (flags & 0x101)
        v--;
    if (flags & 0x202)
        v++;
    if (v > 0xFF)
        v = 0xFF;
    if (v < 0)
        v = 0;
    fn_80109B30(lbl_80367A88, (unsigned char)v);
    return 0;
}

char *fn_8012C6A8(void) {
    fn_80109BA8(lbl_80367A88);
    sprintf(lbl_8032FE60, lbl_802758F8 + 0x188);
    return lbl_8032FE60;
}
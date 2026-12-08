/* NEAR-MISS KIT (unregistered): monster_800BBC58, .text 0x800BBC58-0x800BBD68, 272B / 4 fns. DO NOT add to configure.py. Size-exact; 16 residual words, every one an emission-order word. Wall: instruction-scheduling (DECISIONS row 1762). */
/* monster_800BBC58 (272B, .text 0x800BBC58-0x800BBD68) carved out of
   game/monster_800BB0E8.s: a record lookup over the lbl_802B14E4 table
   plus three accessors into the lbl_802CA518 blob. The lookup indexes the
   table by the caller's low byte minus one (the DOL's clrlwi. test then
   subi r0, r3, 1). Two type facts carry its bytes: the +0x188 gate is a
   cmplwi in the DOL, so the field reads as a pointer, and the last read is
   lhz + extsh - an unsigned-short load converted to short, not the lha a
   short-typed pointer emits. The ternary also has to name v first: the DOL
   moves v into r3 before the compare and only then falls into li r3, -1.
   The three accessors take their indices as char, which is what emits the
   DOL's entry extsb pair. */
extern void fn_800227F8(void *, void *);
extern char lbl_802B14E4[];
extern char lbl_802CA518[];

int fn_800BBC58(int arg0, int arg1) {
    unsigned char n = (unsigned char)arg0;
    unsigned short us;
    char *rec;
    short v;
    int r;

    if (n)
        rec = lbl_802B14E4 + (n - 1) * 0x280;
    else
        rec = 0;
    if (!rec || !*(void **)(rec + 0x188))
        return 0;
    fn_800227F8(lbl_802CA518, *(void **)(rec + 0x18c));
    us = *(unsigned short *)(lbl_802CA518 + 0x10000 + 0x4214 + arg1 * 2);
    v = (short)us;
    r = v;
    if (v > 0x7530)
        r = -1;
    return r;
}

unsigned char fn_800BBCFC(char arg0, char arg1) {
    char *p = lbl_802CA518 + arg0;
    return *(unsigned char *)(p + (arg1 << 6) + 0x200D);
}

unsigned char fn_800BBD20(char arg0, char arg1) {
    char *p = lbl_802CA518 + arg0;
    return *(unsigned char *)(p + (arg1 << 6) + 0x100D);
}

unsigned char fn_800BBD44(char arg0, char arg1) {
    char *p = lbl_802CA518 + arg0;
    return *(unsigned char *)(p + (arg1 << 6) + 0x000D);
}
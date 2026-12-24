/* monster_80128718 (160B, .text 0x80128718-0x801287B8) carved out of
   game/monster_80128630.s: an entry-gated result pass - test a 3-bit
   field of the 0x1a4 byte, pull two 16-bit values out of fn_801025BC,
   and hand them (sign-extended to bytes) to fn_800FB96C, which records
   them in BMapMenuState and raises lbl_8032B3C0[0x21c], the byte this
   function returns. Codegen facts (measured, probe128718, 9 shapes):
   - The gate is a bitfield test: mwcc extracts a 3-bit field at bit
     offset 2 as rlwinm. r0,r0,27,29,31 (rotate-to-top). mwcc allocates
     bitfields in REVERSE declaration order from the low bits, so the
     3-bit field is declared first and the 2-bit pad after it, landing
     the gate at bits 2-4; a plain `& 0x1c` test emits the direct-mask
     form (rlwinm. SH=0, MB=27, ME=29) instead.
   - fn_800FB96C's caller-side prototype must declare char (signed)
     params: the DOL sign-extends each byte argument (extsb), which a
     uchar prototype does not emit (it masks with clrlwi). The callee's
     definition (800FB96C_band.c) uses unsigned char; the mismatch is
     harmless because the callee stores the low byte.
   - The 9th call argument rides the stack: the outgoing slot is 0x8(r1)
     (the caller's stw 0), read by the callee as its low byte at
     0x1b(r1).
   - short t2, t1 declare first-to-highest: t2 lands at 0x12, t1 at
     0x10 (reverse stack allocation), the DOL's slots.
   - The seventh argument is the low byte of (arg1 + 4), sign-extended
     by the caller - an address truncation the callee stores as one of
     its record bytes. */
extern int fn_801025BC(void *, void *, void *);
extern void fn_800FB96C(char, char, char, int,
                        char, char, char, char, char);
extern unsigned char lbl_8032B3C0[0x220];

typedef struct {
    unsigned char gate : 3;  /* bits 2-4: the entry test */
    unsigned char pad : 2;   /* bits 0-1 */
} S1A4;

int fn_80128718(void *arg0, void *arg1) {
    short t2, t1;
    int r;
    S1A4 *m = (S1A4 *)((char *)arg0 + 0x1a4);

    if (!m->gate)
        return 0;
    r = fn_801025BC(arg0, &t2, &t1);
    if (r & 0xff)
        fn_800FB96C(4, (char)t2, (char)t1, (int)arg0, (char)t2, (char)t1,
                    (char)((char *)arg1 + 4), 0, 0);
    return lbl_8032B3C0[0x21c];
}
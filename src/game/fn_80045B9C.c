/* fn_80045B9C.c - fn_80045B9C (.text 0x80045B9C-0x80045C68, 204B) carved from
   game/btlanm_800449C8.s by the wave-35 pool-home carve, claiming the 8B
   lbl_80368EF8 dance-magic home .sdata2 0x80368EF8-0x80368F00: the (float)int
   cast dance's compiler-emitted 4330000080000000 pool literal IS the pool home
   (row-599 TU-local law), so the carve TU owns it and the trimmed
   game/data_80368EC0.c ends at 0x80368EF8. Spelling is the row-684 banked
   zero-real-diff probe13F form: struct-typed destination handle with member
   stores, block-scope callee prototypes, const-qualified pool float. */

typedef unsigned char u8;

extern u8 lbl_8036728C;
extern signed char lbl_8036728D;
extern signed char lbl_8036728E;
extern u8 lbl_80367290[4];
extern const float lbl_80368EF4;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    float f1;
    float f2;
} Out13;

void fn_80045B9C(char *a0) {
    void *fn_800675C8(int);
    Out13 *fn_800675E0(void *);
    void fn_80067480(Out13 *);
    Out13 *out;

    out = fn_800675E0(fn_800675C8(0));
    fn_80067480(out);
    out->b0 = lbl_8036728C;
    out->f1 = lbl_80368EF4 * ((float)lbl_8036728D * *(float *)(a0 + 0x6c));
    out->f2 = lbl_80368EF4 * ((float)lbl_8036728E * *(float *)(a0 + 0x6c));
    out->b1 = lbl_80367290[0];
    out->b2 = lbl_80367290[1];
    out->b3 = lbl_80367290[2];
}

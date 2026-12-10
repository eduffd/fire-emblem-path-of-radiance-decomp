/*
  fn_8012EF04 (.text 0x8012EF04-0x8012EF5C, 88B), carved out of
  game/monster_8012DF40.s. Two message-string calls: fn_8005C8B4(str)
  unconditionally, then fn_8005BA10(str) tested for a low-byte-nonzero
  (clrlwi. r0,r3,24) gating fn_8000C188(self).

  The DOL recomputes lbl_80275AC0+0xC7 at each call site (self alone in
  r31); plain C value-numbers the two identical address computations into
  one callee-saved register kept live across fn_8005C8B4, homes self in
  r30, and grows the object 88->92B (row-1916 wall). The lever is the
  volatile-qualified base: extern volatile char lbl_80275AC0[] makes
  mwcc GC/2.7 treat each +0xC7 address computation as distinct, so it
  re-materializes per call like the DOL. The (void*) cast only clears
  mwcc's illegal implicit volatile char* -> void* conversion; a plain
  base with the same cast still CSEs (92B), isolating the volatile as
  the load-bearing qualifier.
*/

extern volatile char lbl_80275AC0[];
extern void fn_8005C8B4(void*);
extern unsigned char fn_8005BA10(void*);
extern void fn_8000C188(void*);

void fn_8012EF04(void* self) {
    fn_8005C8B4((void*)(lbl_80275AC0 + 0xC7));
    if (fn_8005BA10((void*)(lbl_80275AC0 + 0xC7))) {
        fn_8000C188(self);
    }
}
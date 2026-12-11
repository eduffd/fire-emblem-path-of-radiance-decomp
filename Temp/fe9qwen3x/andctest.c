typedef unsigned int u32;
/* unambiguous: ~a & b  (complement a, AND with b) */
u32 t1(u32 a, u32 b) { return ~a & b; }
/* unambiguous: a & ~b */
u32 t2(u32 a, u32 b) { return a & ~b; }

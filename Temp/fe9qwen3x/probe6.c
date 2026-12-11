typedef unsigned int u32;
typedef int s32;
/* DOL andc = ~M & f48 (mask complemented). My ~f48&mask gave ~f48 & M.
   Try spellings that complement the MASK side. */
/* s1: f48 & ~mask */
u32 s1(u32 f48) { return f48 & ~(-(s32)(f48 > 0x100000)); }
/* s2: mask-complement via <= sense */
u32 s2(u32 f48) { return f48 & -(s32)(f48 <= 0x100000); }
/* s3: maybe ~(f48 | ~mask) de-morgan */
u32 s3(u32 f48) { return (u32)(~(f48 | ~(~0u ^ -(s32)(f48 > 0x100000)))); }
/* s4: f48 masked by the NOT of the carry mask, written via ^ */
u32 s4(u32 f48) { return f48 & (~0u ^ -(s32)(f48 > 0x100000)); }
/* s5: the value (f48 <= 0x100000) ? f48 : 0 */
u32 s5(u32 f48) { return (f48 <= 0x100000u) ? f48 : 0u; }

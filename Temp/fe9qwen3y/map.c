
typedef unsigned int u32;
typedef int s32;
u32 p1(u32 a, u32 b) { return a & ~b; }
u32 p2(u32 a, u32 b) { return ~a & b; }
u32 p3(u32 x) { return -(s32)(x > 0x100000); }
u32 p4(u32 x) { return -(s32)(x <= 0x100000); }
u32 p5(u32 x) { return x & -(s32)(x > 0x100000); }
u32 p6(u32 x) { return x & ~(-(s32)(x > 0x100000)); }
u32 p7(u32 x) { return ~(-(s32)(x > 0x100000)) & x; }

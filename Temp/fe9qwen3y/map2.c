typedef unsigned int u32;
typedef int s32;
typedef struct {
    unsigned char pad[0x48];
    u32 f48;
} Card;

u32 q_andc_ab(u32 a, u32 b) { return a & ~b; }
u32 q_andc_na_b(u32 a, u32 b) { return ~a & b; }
int q_simple_le(Card *c) { return c->f48 <= 0x100000; }
u32 q_band1(u32 f48) { return ~(f48 & -(s32)(f48 > 0x100000)); }
u32 q_band2(u32 f48) { return f48 & -(s32)(f48 <= 0x100000); }
int q_band_le(u32 f48) { return (f48 & -(s32)(f48 <= 0x100000)) <= 0x100000; }
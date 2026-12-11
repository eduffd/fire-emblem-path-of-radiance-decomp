typedef unsigned int u32;
typedef int s32;
typedef struct {
    unsigned char pad[0x48];
    u32 f48;
} Card;

int d1(Card *c) { u32 f48 = c->f48; u32 r = f48 & -(s32)(f48 > 0x100000); return r <= 0x100000; }
int d2(Card *c) { u32 f48 = c->f48; return (f48 & -(s32)(f48 > 0x100000)) <= 0x100000; }
int d3(Card *c) { return c->f48 <= 0x100000; }
int d4(Card *c) { u32 f48 = c->f48; return (~f48 & -(s32)(f48 > 0x100000)) <= 0x100000; }
int d5(Card *c) { u32 f48 = c->f48; u32 r = f48 & ~(-(s32)(f48 > 0x100000)); return r <= 0x100000; }
int d6(Card *c) { u32 f48 = c->f48; return f48 <= 0x100000 ? 1 : 0; }
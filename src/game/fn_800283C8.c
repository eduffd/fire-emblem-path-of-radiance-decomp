/* fn_800283C8 (164B, .text 0x800283C8-0x8002846C) carved from
   game/item_800283C8.s. Two-arg init + cell clear (composite of the
   fn_8002833C init band and the fn_80028160 cell clear): self->sub =
   sub; copies the sub's 0x19E/0x19F coordinate bytes into self->0xB/0xC;
   stores the low byte of CalculateMovement(sub) into self->0x11; resets the
   field band in DOL store order (0x4 word 0; 0x8 0; the 0xA-0x10 signed
   band -1; 0x14/0x15/0x12/0x16 0) - the lbl_802CA518 base materializes
   mid-band (lis after the call, addi held to the tail); then re-reads
   self->0xB/0xC (lbz+extsb, signed) and zeroes the byte at
   lbl_802CA518 + x + (y << 6) + 0xD - the map cell at the copied
   coordinates. */

extern signed char CalculateMovement(void*);
extern char lbl_802CA518[];

struct Sub83C8 {
    unsigned char pad00[0x19E];
    unsigned char f19E;     /* 0x19E */
    unsigned char f19F;     /* 0x19F */
};

struct Item83C8 {
    void* sub;              /* 0x0 */
    int field4;             /* 0x4 */
    unsigned char f8;       /* 0x8 */
    unsigned char pad09;    /* 0x9 */
    signed char fA;         /* 0xA */
    unsigned char fB;       /* 0xB */
    unsigned char fC;       /* 0xC */
    signed char fD;         /* 0xD */
    signed char fE;         /* 0xE */
    signed char fF;         /* 0xF */
    signed char f10;        /* 0x10 */
    unsigned char f11;      /* 0x11 */
    unsigned char f12;      /* 0x12 */
    unsigned char pad13;    /* 0x13 */
    unsigned char f14;      /* 0x14 */
    unsigned char f15;      /* 0x15 */
    unsigned char f16;      /* 0x16 */
};

void fn_800283C8(struct Item83C8* self, struct Sub83C8* sub) {
    signed char x;
    signed char y;

    self->sub = sub;
    self->fB = sub->f19E;
    self->fC = sub->f19F;
    self->f11 = CalculateMovement(sub);
    self->field4 = 0;
    self->f8 = 0;
    self->fA = -1;
    self->fD = -1;
    self->fE = -1;
    self->fF = -1;
    self->f10 = -1;
    self->f14 = 0;
    self->f15 = 0;
    self->f12 = 0;
    self->f16 = 0;
    x = (signed char)self->fB;
    y = (signed char)self->fC;
    lbl_802CA518[x + (y << 6) + 0xD] = 0;
}
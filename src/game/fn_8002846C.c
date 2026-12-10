/* fn_8002846C (72B, .text 0x8002846C-0x800284B4) carved from
   game/item_800281F4.s. Leaf initializer: resets the item-field band
   (0x0/0x4 words to 0, 0x8/0x11/0x12/0x14/0x15/0x16 bytes to 0, the
   0xA-0x10 signed band to -1) in DOL store order - the burst is not
   offset-sorted (0x0, 0xB, 0xC, 0x11, 0x4, 0x8, 0xA, ...), the source
   order is the DOL order. */

struct Item846C {
    int field0;             /* 0x00 */
    int field4;             /* 0x04 */
    unsigned char f8;       /* 0x08 */
    unsigned char pad09;    /* 0x09 */
    signed char fA;         /* 0x0A */
    signed char fB;         /* 0x0B */
    signed char fC;         /* 0x0C */
    signed char fD;         /* 0x0D */
    signed char fE;         /* 0x0E */
    signed char fF;         /* 0x0F */
    signed char f10;        /* 0x10 */
    unsigned char f11;      /* 0x11 */
    unsigned char f12;      /* 0x12 */
    unsigned char pad13;    /* 0x13 */
    unsigned char f14;      /* 0x14 */
    unsigned char f15;      /* 0x15 */
    unsigned char f16;      /* 0x16 */
};

void fn_8002846C(struct Item846C* self) {
    self->field0 = 0;
    self->fB = -1;
    self->fC = -1;
    self->f11 = 0;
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
}
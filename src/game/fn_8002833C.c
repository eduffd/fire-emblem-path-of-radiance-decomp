/* fn_8002833C (140B, .text 0x8002833C-0x800283C8) carved from
   game/item_800281F4.s. Two-arg init: self->sub = sub; copies the
   sub's 0x19E/0x19F bytes to self->0xB/0xC; stores the low byte of
   CalculateMovement(sub) into self->0x11; then the field band (0x4 word 0,
   0x8/0x14/0x15/0x12 zero, 0xA/0xF/0x10 = -1) with 0xD/0xE re-read
   from sub->0x19E/0x19F after the call (the call can clobber the
   opaque sub, so the reads reload - no CSE across calls). */

extern signed char CalculateMovement(void*);

struct Sub833C {
    unsigned char pad00[0x19E];
    unsigned char f19E;     /* 0x19E */
    unsigned char f19F;     /* 0x19F */
};

struct Item833C {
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
};

void fn_8002833C(struct Item833C* self, struct Sub833C* sub) {
    self->sub = sub;
    self->fB = sub->f19E;
    self->fC = sub->f19F;
    self->f11 = CalculateMovement(sub);
    self->field4 = 0;
    self->f8 = 0;
    self->fA = -1;
    self->fD = sub->f19E;
    self->fE = sub->f19F;
    self->fF = -1;
    self->f10 = -1;
    self->f14 = 0;
    self->f15 = 0;
    self->f12 = 0;
}
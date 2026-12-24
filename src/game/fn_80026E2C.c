/* fn_80026E2C (92B, .text 0x80026E2C-0x80026E88) carved from
   game/item_80026A80.s. Calls fn_8012AA90 on the sub's two signed
   coordinate bytes (0x19E/0x19F, lbz+extsb) plus the raw incoming
   arg, then sets the sub's 0x1A5 low-3-bit field to 1 (rlwimi
   0,29,31; MSB-first char bitfield). The sub pointer re-reads the
   BMapMenuState global at point-of-use after the call (global reads
   cannot CSE across calls); the base address lives in callee-saved
   r31 across the call. */

extern char BMapMenuState[];
extern void fn_8012AA90(int, int, int);

struct Sub6E2C {
    unsigned char pad00[0x19E];
    signed char f19E;          /* 0x19E */
    signed char f19F;          /* 0x19F */
    unsigned char pad1A0[5];   /* 0x1A0-0x1A4 */
    unsigned char hi5 : 5;
    unsigned char lo3 : 3;     /* 0x1A5 bits 0-2 */
};

void fn_80026E2C(int arg) {
    struct Sub6E2C* sub;

    sub = *(struct Sub6E2C**)(BMapMenuState + 4);
    fn_8012AA90(sub->f19E, sub->f19F, arg);
    sub = *(struct Sub6E2C**)(BMapMenuState + 4);
    sub->lo3 = 1;
}
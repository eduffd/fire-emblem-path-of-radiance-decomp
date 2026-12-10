/* fn_800281D8 (28B, .text 0x800281D8-0x800281F4) carved from
   game/item_80026A80.s. Leaf: sets self->0x12 = 1, then clears value-bit 0
   of the sub-object's 0x1A0 word (clrrwi r0,r0,1 = rlwinm 0,0,30 =
   & 0xFFFFFFFE) - the same 0x1A0 word fn_80027038's list loop masks and
   fn_80027F98 ORs 0x1 into. */

struct ItemSub281D8 {
    unsigned char pad00[0x1A0];
    int field1A0;
};

struct Item281D8 {
    struct ItemSub281D8* sub;    /* 0x00 */
    unsigned char pad04[0x0E];
    unsigned char flag12;        /* 0x12 */
};

void fn_800281D8(struct Item281D8* self) {
    struct ItemSub281D8* sub;

    self->flag12 = 1;
    sub = self->sub;
    sub->field1A0 &= 0xFFFFFFFE;
}
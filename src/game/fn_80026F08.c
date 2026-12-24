/* fn_80026F08 (84B, .text 0x80026F08-0x80026F5C) carved from
   game/item_80026A80.s. Three beats over the BMapMenuState global:
   fn_80050C90(*(base+4)); base->0x8 = 1; then the sub's 0x1A5 byte
   gets its low 3 bits set to 1 (rlwimi 0,29,31 - the MSB-first char
   bitfield packs the 5-bit pad high, the 3-bit field low). The base
   address re-materializes across the call (global reads cannot CSE);
   the sub pointer reloads from the global at point-of-use. */

extern char BMapMenuState[];
extern void fn_80050C90(void*);

struct Sub6F08 {
    unsigned char pad00[0x1A5];
    unsigned char hi5 : 5;
    unsigned char lo3 : 3;    /* 0x1A5 bits 0-2 */
};

void fn_80026F08(void) {
    struct Sub6F08* sub;

    fn_80050C90(*(void**)(BMapMenuState + 4));
    BMapMenuState[8] = 1;
    sub = *(struct Sub6F08**)(BMapMenuState + 4);
    sub->lo3 = 1;
}
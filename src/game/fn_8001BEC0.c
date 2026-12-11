/* fn_8001BEC0 (124B, .text 0x8001BEC0-0x8001BF3C) from game/item_8001B95C.s.
   Clone group: test f6 (low 6 bits of byte 5); when clear, seed it from
   fn_800C3260, then route fn_800C2C98's result back through the f6 field.
   Bitfield-ASSIGN spelling per DECISIONS row 1953; struct layout per row 1954. */

typedef struct {
    unsigned int w0;
    unsigned char b4;
    unsigned char fA : 1;
    unsigned char fB : 1;
    unsigned char f6 : 6;
} ItemFlags;

extern unsigned char lbl_803206EC[];
extern int fn_800C3260(unsigned char*);
extern int fn_800C2C98(unsigned char*, int, int);

void fn_8001BEC0(ItemFlags* t, int arg1) {
    if (t->f6 == 0) {
        t->f6 = fn_800C3260(lbl_803206EC);
    }
    t->f6 = fn_800C2C98(lbl_803206EC, t->f6, arg1);
}
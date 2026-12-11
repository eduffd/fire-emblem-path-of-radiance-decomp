/* fn_8001BC5C (152B, .text 0x8001BC5C-0x8001BCF4) from game/item_8001B95C.s.
   5-arg clone: test f6 (low 6 bits of byte 5); when clear, seed it from
   fn_800C3260, then pack the four extra args into a 4-byte stack buffer and
   route fn_800C29E8's result back through the f6 field. The buffer's word
   initialization from lbl_8036C408 is dead (the four stb stores overwrite it)
   but mwcc -O4 keeps it, matching the DOL. Bitfield-ASSIGN spelling per
   DECISIONS row 1953; struct layout per row 1954. */

typedef struct {
    unsigned int w0;
    unsigned char b4;
    unsigned char fA : 1;
    unsigned char fB : 1;
    unsigned char f6 : 6;
} ItemFlags;

extern unsigned char lbl_803206EC[];
extern unsigned int lbl_8036C408;
extern int fn_800C3260(unsigned char*);
extern int fn_800C29E8(unsigned char*, int, unsigned char*);

void fn_8001BC5C(ItemFlags* t, int a1, int a2, int a3, int a4) {
    unsigned char buf[4];
    if (t->f6 == 0) {
        t->f6 = fn_800C3260(lbl_803206EC);
    }
    *(unsigned int*)buf = lbl_8036C408;
    buf[0] = a1;
    buf[1] = a2;
    buf[2] = a3;
    buf[3] = a4;
    t->f6 = fn_800C29E8(lbl_803206EC, t->f6, buf);
}
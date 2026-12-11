/* fn_8016BA5C (128B, .text 0x8016BA5C-0x8016BADC) carved from
   game/monster_8016B60C.s. Constructor-style init burst, DOL order:
   word 0x10 at 0x30, byte 0 at 0x35, halfword 0 at 0x36, words 0 at
   0x38/0x3C/0x40/0x44/0x54, bytes 0 at 0x58/0x59/0x5A, byte 0xa at
   0x5B (the one non-zero byte; r0 carries 0x10 then 0xa, r4 = 0 for
   the burst). Then fn_8016C3C8(self) - r3 still self, fresh decl
   (sole .s caller), fn_8005C8B4(lbl_80277EA0 + 0x78), and 0x38
   re-zeroed after the calls (self->0x38, r31-base). */

extern void fn_8016C3C8(void*);
extern void fn_8005C8B4(void* arg0);
extern char lbl_80277EA0[];

void fn_8016BA5C(void* arg0) {
    void* self = arg0;

    *(unsigned int*)((char*)self + 0x30) = 0x10;
    *(char*)((char*)self + 0x35) = 0;
    *(short*)((char*)self + 0x36) = 0;
    *(unsigned int*)((char*)self + 0x38) = 0;
    *(unsigned int*)((char*)self + 0x3C) = 0;
    *(unsigned int*)((char*)self + 0x40) = 0;
    *(unsigned int*)((char*)self + 0x44) = 0;
    *(unsigned int*)((char*)self + 0x54) = 0;
    *(char*)((char*)self + 0x58) = 0;
    *(char*)((char*)self + 0x59) = 0;
    *(char*)((char*)self + 0x5A) = 0;
    *(char*)((char*)self + 0x5B) = 0xa;
    fn_8016C3C8(self);
    fn_8005C8B4(lbl_80277EA0 + 0x78);
    *(unsigned int*)((char*)self + 0x38) = 0;
}
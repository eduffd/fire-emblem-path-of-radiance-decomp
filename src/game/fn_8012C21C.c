/* fn_8012C21C (176B, .text 0x8012C21C-0x8012C2CC) carved from
   game/monster_8012B3C0.s. Two guarded blocks. Block 1: the sda21
   global lbl_80367A88 (!= 0 via cmplwi) feeds fn_80109B30(g,
   fn_80109B48(g)) - the int arg rides mr r4,r3 unmasked (an
   unsigned-char prototype emits rlwinm 0,24,31 = wrong word) - right-to-left arg eval: the call
   arg reuses the test load (mr r3,r0), the global arg re-reads after
   the call (fresh lis/addi... sda21 lwz). Block 2: self->0x44
   (!= 0) then (GetFrameCounter() & 0x1FF) < 0x100 (clrlwi 23 + cmpwi signed - an
   unsigned-int declaration colors it cmplwi + bge inversion) picks which of the 0x44/0x48 sub-objects gets
   the raw fn_80109B24(g) byte at +0x41 and which gets raw - 0x4D
   (subi); every fn_80109B24 site re-reads g and the field at
   point-of-use. */

extern void* lbl_80367A88;
extern int fn_80109B48(void*);
extern void fn_80109B30(void*, int);
extern int fn_80109B24(void*);
extern int GetFrameCounter(void);

struct C21C {
    unsigned char pad00[0x44];
    void* f44;    /* 0x44 */
    void* f48;    /* 0x48 */
};

void fn_8012C21C(struct C21C* self) {
    if (lbl_80367A88 != 0) {
        fn_80109B30(lbl_80367A88, fn_80109B48(lbl_80367A88));
    }
    if (self->f44 != 0) {
        if ((GetFrameCounter() & 0x1FF) < 0x100) {
            *(unsigned char*)((char*)self->f44 + 0x41) = fn_80109B24(lbl_80367A88);
            *(unsigned char*)((char*)self->f48 + 0x41) = fn_80109B24(lbl_80367A88) - 0x4D;
        } else {
            *(unsigned char*)((char*)self->f44 + 0x41) = fn_80109B24(lbl_80367A88) - 0x4D;
            *(unsigned char*)((char*)self->f48 + 0x41) = fn_80109B24(lbl_80367A88);
        }
    }
}
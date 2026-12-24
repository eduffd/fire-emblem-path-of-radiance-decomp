/* fn_8012C2CC (100B, .text 0x8012C2CC-0x8012C330) carved from
   game/monster_8012C2CC.s. Array-element call + global reset + id
   swap: fn_80109020(self->0x3C[self->0x30]) (result dead);
   lbl_80367A88 = 0; then self->0x34 == 0x270F (cmpwi + bne
   inversion) picks ProcJumpToLabel(self, 0x63) over the else-arm store
   self->0x30 = self->0x34 - the bne arm stores the compared
   register (the != 0x270F value), not the constant. */

extern void fn_80109020(void*);
extern void* lbl_80367A88;
extern void ProcJumpToLabel(void*, int);

struct C2CC {
    unsigned char pad00[0x30];
    int f30;            /* 0x30 */
    int f34;            /* 0x34 */
    int pad38;          /* 0x38 */
    void** f3C;         /* 0x3C */
};

void fn_8012C2CC(struct C2CC* self) {
    fn_80109020(self->f3C[self->f30]);
    lbl_80367A88 = 0;
    if (self->f34 == 0x270F) {
        ProcJumpToLabel(self, 0x63);
    } else {
        self->f30 = self->f34;
    }
}
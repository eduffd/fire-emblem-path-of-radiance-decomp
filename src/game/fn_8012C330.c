/* fn_8012C330 (56B, .text 0x8012C330-0x8012C368) carved from
   game/monster_8012C2CC.s. One-call setter: lbl_80367A88 =
   fn_80109180(self->0x3C[self->0x30], 0) - the zero arg hoists
   above the index loads (li r4,0 third instruction), the result
   stores straight into the sda21 global. */

extern void* fn_80109180(void*, void*);
extern void* lbl_80367A88;

struct C330 {
    unsigned char pad00[0x30];
    int f30;            /* 0x30 */
    int pad34;          /* 0x34 */
    int pad38;          /* 0x38 */
    void** f3C;         /* 0x3C */
};

void fn_8012C330(struct C330* self) {
    lbl_80367A88 = fn_80109180(self->f3C[self->f30], 0);
}
/* fn_8012ABAC (220B, .text 0x8012ABAC-0x8012AC88) carved from
   game/monster_8012AA90.s. Two symmetric descriptor branches keyed
   on the low byte of fn_80049D58(self->0x30) (clrlwi. 24): each arm
   re-reads self->0x30 after the call (the f30 load rides between the
   cmplwi and the beq - both paths need it), picks the descriptor via
   self ? fn_8000CAA0(tbl, self) : fn_8000CAF0(tbl, 3), then stores
   fn_80046400(fn_80040844(), f30, desc + 0x30) into desc->0x50.
   Branch tables: lbl_80290B3C (flag set) / lbl_80290B70 (clear). */

extern int fn_80049D58(void*);
extern void* fn_8000CAA0(void*, void*);
extern void* fn_8000CAF0(void*, int);
extern void* fn_80040844(void);
extern void* fn_80046400(void*, void*, void*);
extern unsigned char lbl_80290B3C[];
extern unsigned char lbl_80290B70[];

struct ABAC {
    unsigned char pad00[0x30];
    void* f30;    /* 0x30 */
};

void fn_8012ABAC(void* self) {
    struct ABAC* s = self;
    void* f30;
    void* desc;

    if ((unsigned char)fn_80049D58(s->f30)) {
        f30 = s->f30;
        if (self != 0) {
            desc = fn_8000CAA0(lbl_80290B3C, self);
        } else {
            desc = fn_8000CAF0(lbl_80290B3C, 3);
        }
        *(void**)((char*)desc + 0x50) =
            fn_80046400(fn_80040844(), f30, (char*)desc + 0x30);
    } else {
        f30 = s->f30;
        if (self != 0) {
            desc = fn_8000CAA0(lbl_80290B70, self);
        } else {
            desc = fn_8000CAF0(lbl_80290B70, 3);
        }
        *(void**)((char*)desc + 0x50) =
            fn_80046400(fn_80040844(), f30, (char*)desc + 0x30);
    }
}
/* fn_80063A14 (536B, .text 0x80063A14-0x80063C2C) carved from
   game/gutil_80063A14.s. GAnim.c relative-pointer rebase: the flag bit at
   0xc asserts GANIM_FLAG_DIRECT (lbl_8026B658 = "GAnim.c", +0x45 =
   "GANIM_FLAG_DIRECT", line 0x201), then every non-null pointer field gains
   the struct base; the f00 sub-object's members re-gain the base and their
   +4 field is re-pointed at node+8. */

extern char lbl_8026B658[];

extern void fn_8006DA64();

typedef struct {
    void* n00;      /* 0x00 */
    void* n04;      /* 0x04 set to (unsigned int)node + 8 */
    void* n08;      /* 0x08 */
    void* n0c;      /* 0x0c */
    void* n10;      /* 0x10 */
    void* n14;      /* 0x14 */
    void* n18;      /* 0x18 */
    void* n1c;      /* 0x1c */
    void* n20;      /* 0x20 rebased without the +8 re-point */
} RelocNode;

typedef struct {
    RelocNode* f00;     /* 0x00 sub-object, members rebased below */
    void* f04;          /* 0x04 */
    unsigned int pad08; /* 0x08 */
    unsigned int flags; /* 0x0c bit 0x8 asserts */
    unsigned int pad10; /* 0x10 */
    unsigned int pad14; /* 0x14 */
    unsigned int pad18; /* 0x18 */
    unsigned int pad1c; /* 0x1c */
    void* f20;          /* 0x20 */
    void* f24;          /* 0x24 */
    void* f28;          /* 0x28 */
    void* f2c;          /* 0x2c */
} RelocT;

void fn_80063A14(RelocT* t) {
    RelocNode* p;

    if ((t->flags & 0x8) != 0) {
        fn_8006DA64(lbl_8026B658, 0x201, lbl_8026B658 + 0x45);
    }
    if (t->f04 != 0) {
        t->f04 = (void*)((unsigned int)t->f04 + (unsigned int)t);
    }
    if (t->f20 != 0) {
        t->f20 = (void*)((unsigned int)t->f20 + (unsigned int)t);
    }
    if (t->f24 != 0) {
        t->f24 = (void*)((unsigned int)t->f24 + (unsigned int)t);
    }
    if (t->f28 != 0) {
        t->f28 = (void*)((unsigned int)t->f28 + (unsigned int)t);
    }
    if (t->f2c != 0) {
        t->f2c = (void*)((unsigned int)t->f2c + (unsigned int)t);
    }
    if (t->f00 != 0) {
        t->f00 = (RelocNode*)((unsigned int)t->f00 + (unsigned int)t);
        if (t->f00->n0c != 0) {
            t->f00->n0c = (void*)((unsigned int)t->f00->n0c + (unsigned int)t);
            p = (RelocNode*)t->f00->n0c;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n10 != 0) {
            t->f00->n10 = (void*)((unsigned int)t->f00->n10 + (unsigned int)t);
            p = (RelocNode*)t->f00->n10;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n14 != 0) {
            t->f00->n14 = (void*)((unsigned int)t->f00->n14 + (unsigned int)t);
            p = (RelocNode*)t->f00->n14;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n18 != 0) {
            t->f00->n18 = (void*)((unsigned int)t->f00->n18 + (unsigned int)t);
            p = (RelocNode*)t->f00->n18;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n1c != 0) {
            t->f00->n1c = (void*)((unsigned int)t->f00->n1c + (unsigned int)t);
            p = (RelocNode*)t->f00->n1c;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n04 != 0) {
            t->f00->n04 = (void*)((unsigned int)t->f00->n04 + (unsigned int)t);
            p = (RelocNode*)t->f00->n04;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n08 != 0) {
            t->f00->n08 = (void*)((unsigned int)t->f00->n08 + (unsigned int)t);
            p = (RelocNode*)t->f00->n08;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n00 != 0) {
            t->f00->n00 = (void*)((unsigned int)t->f00->n00 + (unsigned int)t);
            p = (RelocNode*)t->f00->n00;
            p->n04 = (void*)((unsigned int)p + 8);
        }
        if (t->f00->n20 != 0) {
            t->f00->n20 = (void*)((unsigned int)t->f00->n20 + (unsigned int)t);
        }
    }
}
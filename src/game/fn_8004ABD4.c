/* fn_8004ABD4.c - tail carve of game/btlanm_8004A224.s: fn_8004ABD4
   (.text 0x8004ABD4-0x8004AD20, 332B), the battle-animation state gate.
   The null guard must test the raw entry param while the pointer's home
   copy stays separate: q is copied through an unsigned long local (p) and
   every body use casts it back. Spelling q into the guard directly makes
   mwcc remap the compare onto the home copy and fuse it (or./mr. r31,r3);
   the DOL keeps cmplwi r3,0 hoisted above the spills with a record-less
   mr r31,r3 after them (rows 726/733: the prologue is unique in the DOL).
   The flag test is the GC/2.7 u64 equality lowering of (v & 0x40) == 0
   (row 733; landed precedent game/fn_80093218.c). */

typedef struct Q {
    void* f0;
} Q;

typedef struct T {
    unsigned char pad[0x12];
    unsigned char f12;
} T;

extern int fn_8001DDBC(void*);
extern void* GetItemFlags(void*);

int fn_8004ABD4(struct Q* q, unsigned char arg1) {
    unsigned long p = (unsigned long)q;
    if (q != 0) {
        if (arg1 == 0) {
            unsigned char x = ((struct Q*)p)->f0 ? (unsigned char)fn_8001DDBC(((struct Q*)p)->f0) : 0;
            if (x > 1) {
                unsigned long long v = *(unsigned long long*)GetItemFlags((struct Q*)p);
                if ((v & 0x40) == 0) {
                    unsigned char y = ((struct Q*)p)->f0 ? ((struct T*)((struct Q*)p)->f0)->f12 : 12;
                    switch (y) {
                    case 1: return 5;
                    case 2: return 3;
                    }
                }
            }
        }
        {
            unsigned char y = ((struct Q*)p)->f0 ? ((struct T*)((struct Q*)p)->f0)->f12 : 12;
            switch (y) {
            case 0: return 1;
            case 1: return 4;
            case 2: return 2;
            case 3: return 6;
            case 8: return 0;
            }
        }
    }
    return 0;
}

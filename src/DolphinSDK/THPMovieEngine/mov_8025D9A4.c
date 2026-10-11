#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct Node {
    struct Node* f00;
    struct Node* f04;
    u8 _08[4];
    u32 f0c;
    u8 _10[0x38 - 0x10];
    u32 f38;
    u8 _3c[4];
    u16 f40;
} Node;

typedef struct {
    u16 id;
    u8 _02[8];
} Rec;

__declspec(section ".sdata") extern Node* lbl_80368ABC;
__declspec(section ".sdata") extern u8 lbl_80368978;

extern void fn_8026372C(void);
extern void fn_8024A6F8(void);
extern void fn_802636F4(void);

/* ---- fn_8025D9A4 (chunkB/fn_8025D9A4.c) ---- */
void fn_8025D9A4(Rec* recs, u32 count)
{
    Node* p = lbl_80368ABC;
    s32 i;

    while (p != 0) {
        Rec* r = recs;
        Node* next = p->f00;

        for (i = 0; i < count; i++) {
            if (p->f40 == r->id) {
                if (lbl_80368978 == 0) {
                    break;
                }
                fn_8026372C();
                if (p->f0c & 0x10000) {
                    if (p->f00 != 0) {
                        p->f00->f04 = p->f04;
                    }
                    if (p->f04 != 0) {
                        p->f04->f00 = p->f00;
                    } else {
                        lbl_80368ABC = p->f00;
                    }
                    p->f0c &= 0xFFFF;
                    if (p->f38 + 0x10000 != 0xFFFF) {
                        fn_8024A6F8();
                    }
                }
                fn_802636F4();
                break;
            }
            r++;
        }
        p = next;
    }
}

#include "thpmovie.h"

/* fn_8024F5E4: same ordered-table insert as fn_8024EE6C, over the
 * 0x800-entry table lbl_803502B8 (8B entries: void* f0, u16 f4 key,
 * u16 f6 count) with live count lbl_80368A10. Bump f6 after unlocking on
 * an exact hit (returns 0); otherwise insert {arg2, key, 1} at the
 * position, shifting the tail up one slot, and return 1. Returns 0 when
 * the table is full. */

typedef struct Ent {
    void* f0;              /* 0x00 */
    u16 f4;                /* 0x04: sort key */
    u16 f6;                /* 0x06: hit count */
} Ent;

extern Ent lbl_803502B8[0x800];        /* .bss: ordered entry table */
extern u16 lbl_80368A10;               /* .sbss: live entry count */

void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024F5E4(u32 arg1, void* arg2) {
    s32 i;
    u16 n;
    s32 j;

    fn_8026372C();
    n = lbl_80368A10;
    i = 0;
    while (i < n && lbl_803502B8[i].f4 < (u16)arg1) {
        i++;
    }
    if (i < n) {
        if (lbl_803502B8[i].f4 != (u16)arg1) {
            if (n < 0x800) {
                for (j = n - 1; j >= i; j--) {
                    lbl_803502B8[j + 1] = lbl_803502B8[j];
                }
                lbl_80368A10++;
            } else {
                fn_802636F4();
                return 0;
            }
        } else {
            fn_802636F4();
            lbl_803502B8[i].f6++;
            return 0;
        }
    } else {
        if (n < 0x800) {
            lbl_80368A10++;
        } else {
            fn_802636F4();
            return 0;
        }
    }
    lbl_803502B8[i].f4 = (u16)arg1;
    lbl_803502B8[i].f0 = arg2;
    lbl_803502B8[i].f6 = 1;
    fn_802636F4();
    return 1;
}

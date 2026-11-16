#include "thpmovie.h"

/* fn_8024F964: find arg1 in the RegB table lbl_803542B8 (0x80 x 0xC,
 * count lbl_80368A18). Always records arg1 as the current RegB pointer
 * (lbl_80368A14). On a miss, locks, counts arg1's 0x20-stride records up
 * to the 0xffff sentinel, zeroes their count halfwords, appends the new
 * entry {records, param, record count} and unlocks. Returns 1, or 0 when
 * the table is full. */

typedef struct RegB {
    void* records;         /* 0x00 */
    void* param;           /* 0x04 */
    u16 count;             /* 0x08: index of the 0xffff sentinel */
    u16 padA;              /* 0x0A */
} RegB;

extern u16 lbl_80368A18;               /* .sbss: RegB count */
extern void* lbl_80368A14;             /* .sbss: current RegB records ptr */
extern RegB lbl_803542B8[0x80];        /* .bss: RegB table */

void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024F964(void* arg1, void* arg2) {
    u16* rec;
    s32 i;
    u16 j;
    u16 k;
    u16 cnt;

    i = 0;
    while (i < lbl_80368A18 && lbl_803542B8[i].records != arg1) {
        i++;
    }
    lbl_80368A14 = arg1;
    if (i == lbl_80368A18) {
        if (lbl_80368A18 < 0x80) {
            fn_8026372C();
            j = 0;
            rec = arg1;
            while (*rec != 0xFFFF) {
                j++;
                rec += 0x10;
            }
            rec = arg1;
            for (k = 0; k < j; k++) {
                rec[k * 0x10 + 1] = 0;
            }
            cnt = lbl_80368A18;
            lbl_80368A18 = cnt + 1;
            lbl_803542B8[cnt].records = arg1;
            lbl_803542B8[cnt].count = j;
            lbl_803542B8[cnt].param = arg2;
            fn_802636F4();
            return 1;
        }
        return 0;
    }
    return 1;
}

#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct RegA {
    void* ptr;   /* 0x00 */
    u16 key;     /* 0x04 */
    u16 count;   /* 0x06 */
} RegA;
#define REGA_MAX 0x800
extern RegA lbl_803502B8[REGA_MAX];
extern volatile u16 lbl_80368A10;
void fn_8026372C(void);
void fn_802636F4(void);

/* ---- fn_8024F7E8 (fn_8024F7E8.c) ---- */
BOOL fn_8024F7E8(u16 key)
{
	u16 count;
	s32 i;
	s32 j;

	fn_8026372C();
	count = lbl_80368A10;
	i = 0;
	while (i < count && lbl_803502B8[i].key != key) {
		i++;
	}
	if (i != count && --lbl_803502B8[i].count == 0) {
		for (j = i + 1; j < count; j++) {
			lbl_803502B8[j - 1] = lbl_803502B8[j];
		}
		lbl_80368A10 = lbl_80368A10 - 1;
		fn_802636F4();
		return TRUE;
	}
	fn_802636F4();
	return FALSE;
}

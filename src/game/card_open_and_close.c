/* game/card_open_and_close.c: .text 0x800E9B10-0x800E9B80 (0x70, 1 fn).
   CARDOpenAndClose CARDOpen/CARDClose wrapper (row-1427 lever): every address is
   a direct cast expression, no locals, so right-to-left arg evaluation puts
   the fileInfo computation (arg2) before the slot load (arg0) and the CSE
   across the call homes fileInfo in r31. Result field spelled volatile on
   store and load with the compare re-cast (int) (row-1146 recipe). */

typedef int s32;

extern char lbl_80320C20[];
extern char lbl_802725D8[];
extern s32 CARDOpen(s32 chan, const char* fileName, void* fileInfo);
extern s32 CARDClose(void* fileInfo);

void CARDOpenAndClose(void) {
    *(volatile unsigned int*)(lbl_80320C20 + 0xA004) = CARDOpen(
        *(s32*)(lbl_80320C20 + 0xA000), lbl_802725D8 + 0x70,
        lbl_80320C20 + 0xA01C);
    if ((int)*(volatile unsigned int*)(lbl_80320C20 + 0xA004) != -4) {
        CARDClose(lbl_80320C20 + 0xA01C);
    }
}

typedef int s32;

extern char lbl_80320C20[];
extern char lbl_802725D8[];
extern s32 CARDDelete(s32 chan, const char* fileName);
extern void fn_800EBF58(void);

void fn_800E9A94(void) {
    fn_800EBF58();
    *(volatile unsigned int*)(lbl_80320C20 + 0xA004) = CARDDelete(*(s32*)(lbl_80320C20 + 0xA000), lbl_802725D8 + 0x70);
}

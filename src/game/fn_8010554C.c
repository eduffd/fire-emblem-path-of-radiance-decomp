extern void fn_8000D3EC(void*, void*, void*);
extern unsigned char lbl_802737A0[];
extern unsigned char lbl_8028F2D0[];

void fn_8010554C(void) {
    fn_8000D3EC(lbl_802737A0 + 0xce, lbl_8028F2D0, lbl_802737A0);
    fn_8000D3EC(lbl_802737A0 + 0xe2, lbl_8028F2D0, lbl_802737A0);
    fn_8000D3EC(lbl_802737A0 + 0xf2, lbl_8028F2D0, lbl_802737A0);
}

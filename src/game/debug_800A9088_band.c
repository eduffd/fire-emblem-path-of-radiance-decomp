/* Three-function band of game/debug_800A39F8.s: .text 0x800A904C-0x800A90E4. */

extern unsigned char lbl_8026E470[0x50];
extern unsigned char lbl_8028C870[0x70];
extern void fn_800A5D1C(void*, int, int);
extern void CreateProcChild(void*, int);
extern void fn_80148618(void*, int);

void fn_800A9088(int arg0) {
    CreateProcChild(lbl_8028C870, arg0);
}

void fn_800A90B4(void) {
    fn_80148618(&lbl_8026E470[0x73], 0x1f4);
}

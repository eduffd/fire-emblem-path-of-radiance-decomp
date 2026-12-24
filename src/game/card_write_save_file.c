/* game/card_write_save_file.c: .text 0x800EA418-0x800EA540 (0x128, 1 fn).
   CARD open+write wrapper. Same struct-typed-extern lever as the landed
   monster_800EB028_band.c (row 1597): the flag member stores must alias the
   chan/fileInfo member loads under mwcc TBAA, and volatile on status
   reproduces the post-call store/reload pairs (row 1146 recipe). */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;                 /* lbl+0xA000 */
    volatile s32 status;      /* lbl+0xA004 */
    char pad1[4];             /* lbl+0xA008 */
    s32 len;                  /* lbl+0xA00C */
    s32 pos;                  /* lbl+0xA010 */
    char pad2[5];             /* lbl+0xA014 */
    unsigned char openFlag;   /* lbl+0xA019 */
    unsigned char activeFlag; /* lbl+0xA01A */
    char pad3[1];
    void* fileInfo;           /* lbl+0xA01C */
    char pad4[0x14];          /* lbl+0xA020 */
    void* work;               /* lbl+0xA034 */
};

extern void ProcJumpToLabel(void* arg0, int arg1);
extern void DestroyProcInstance(void* arg0);
extern s32 CARDOpen(s32 chan, const char* path, void* fileInfo);
extern s32 CARDWriteAsync(void* fileInfo, void* buf, s32 len, s32 pos, void* callback);

extern struct CardWork lbl_80320C20;
extern char lbl_802725D8[];
extern void fn_800EB80C(void);

static inline unsigned char card_check(void* arg) {
    if (lbl_80320C20.status < 0) {
        ProcJumpToLabel(arg, 0x63);
        lbl_80320C20.activeFlag = 0;
        return 1;
    }
    return 0;
}

void CARDWriteSaveFile(void* arg0) {
    if (card_check(arg0)) {
        return;
    }
    lbl_80320C20.status = CARDOpen(
        lbl_80320C20.chan, lbl_802725D8 + 0x70, &lbl_80320C20.fileInfo);
    switch (lbl_80320C20.status) {
    case -4:
        DestroyProcInstance(arg0);
        return;
    default:
        lbl_80320C20.openFlag = 1;
        lbl_80320C20.activeFlag = 1;
        lbl_80320C20.status = CARDWriteAsync(
            &lbl_80320C20.fileInfo, lbl_80320C20.work, lbl_80320C20.len,
            lbl_80320C20.pos, fn_800EB80C);
        if (lbl_80320C20.status < 0) {
            ProcJumpToLabel(arg0, 0x63);
            lbl_80320C20.activeFlag = 0;
        }
        break;
    }
}

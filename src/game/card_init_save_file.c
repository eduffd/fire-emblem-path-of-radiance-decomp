/* game/card_init_save_file.c: .text 0x800EAEF0-0x800EB028 (0x138, 1 fn).
   CARD save-init wrapper. Same struct-typed-extern lever as the landed
   monster_800EB028_band.c (row 1597): flag member stores must alias the
   work/fileInfo member loads under mwcc TBAA, volatile status reproduces
   the post-call store/reload (row 1146). */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;                 /* lbl+0xA000 */
    volatile s32 status;      /* lbl+0xA004 */
    char pad1[0x11];          /* lbl+0xA008 */
    unsigned char openFlag;   /* lbl+0xA019 */
    unsigned char activeFlag; /* lbl+0xA01A */
    char pad2[1];
    void* fileInfo;           /* lbl+0xA01C */
    char pad3[0x14];          /* lbl+0xA020 */
    void* work;               /* lbl+0xA034 */
};

extern void ProcJumpToLabel(void* arg0, int arg1);
extern void fn_80006298(void* dst, int val, s32 size);
extern s32 CARDWriteAsync(void* fileInfo, void* buf, s32 len, s32 pos, void* callback);
extern char* strcpy(char* dst, const char* src);
extern void fn_801DF7C8(void* arg0);
extern void fn_801E3B08(void* arg0);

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

void CARDInitSaveFile(void* arg0) {
    if (card_check(arg0)) {
        return;
    }
    lbl_80320C20.openFlag = 1;
    fn_80006298(lbl_80320C20.work, 0, 0x26000);
    strcpy(lbl_80320C20.work, lbl_802725D8 + 0xE0);
    fn_801DF7C8((char*)lbl_80320C20.work + 0x2000);
    fn_801E3B08((char*)lbl_80320C20.work + 0x2000);
    lbl_80320C20.activeFlag = 1;
    lbl_80320C20.status = CARDWriteAsync(
        &lbl_80320C20.fileInfo, lbl_80320C20.work, 0x26000, 0, fn_800EB80C);
    if (lbl_80320C20.status < 0) {
        ProcJumpToLabel(arg0, 0x63);
        lbl_80320C20.activeFlag = 0;
    }
}

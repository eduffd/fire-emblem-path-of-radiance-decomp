/* game/monster_800EB028_band.c: .text 0x800EB028-0x800EB10C (0xE4, 1 fn).
   CARD create wrapper. The globals at lbl_80320C20 are accessed through a
   struct-typed extern (row-1595 lane lever): the member store/load pair
   (flag=1 then the CARDCreateAsync chan load) must alias under mwcc's TBAA
   or the scheduler sinks the flag store next to its consumer instead of
   issuing it right after the callback lis. Volatile on status reproduces
   the post-call reload (row-1146 recipe). */

typedef int s32;

struct CardWork {
    char pad0[0xA000];
    s32 chan;              /* lbl+0xA000 */
    volatile s32 status;   /* lbl+0xA004 */
    char pad1[0x12];
    unsigned char flag;    /* lbl+0xA01A */
    char pad2[1];
    void* fileInfo;        /* lbl+0xA01C */
};

extern void ProcJumpToLabel(void* arg0, int arg1);
extern s32 CARDCreateAsync(s32 chan, const char* path, unsigned long size, void* fileInfo, void* callback);

extern struct CardWork lbl_80320C20;
extern char lbl_802725D8[];
extern void fn_800EB80C(void);

static inline unsigned char card_check(void* arg) {
    if (lbl_80320C20.status < 0) {
        ProcJumpToLabel(arg, 0x63);
        lbl_80320C20.flag = 0;
        return 1;
    }
    return 0;
}

void fn_800EB028(void* arg0) {
    if (card_check(arg0)) {
        return;
    }
    lbl_80320C20.flag = 1;
    lbl_80320C20.status = CARDCreateAsync(
        lbl_80320C20.chan, lbl_802725D8 + 0x70, 0x26000,
        &lbl_80320C20.fileInfo, fn_800EB80C);
    if (lbl_80320C20.status < 0) {
        ProcJumpToLabel(arg0, 0x63);
        lbl_80320C20.flag = 0;
    }
}

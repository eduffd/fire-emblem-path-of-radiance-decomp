extern char lbl_8026EB70[];
extern volatile char lbl_80317338[];
extern void* lbl_80367814;
extern int lbl_8036780C;

extern void* fn_800B4A84(void*, int, int);
extern unsigned int fn_800B49C8(void*);
extern void* fn_800C4638(int, char*, int);
extern int fn_800B4A14(void*, void*, int, int);
extern void fn_800C4588(void*);
extern void fn_800B49D0(void*);
extern void fn_800062EC(void*, void*, int);
extern unsigned int OSGetResetCode(void);
extern void DCFlushRange(void*, int);
extern void fn_80258D74(void*, int);
extern int fn_80258D94(int, unsigned short, int, int, int);
extern int fn_800B3F8C(int, unsigned int);

/* NEAR-MISS KIT (unregistered): fn_800B34B0 (.text 0x800B34B0, 0x228 = 552B,
   138 insns). v3 (this file, qwen1w lane FIED-13-A23) = 552B SIZE-EXACT vs
   the DOL; every region byte-matched modulo reloc noise EXCEPT one scheduler
   tiebreak at .text +0x160/+0x164: mwcc emits [li r0, stw zeroing, addi cnt]
   where the DOL interleaves [li r0, addi cnt(r27), stw zeroing]. 2 raw words.
   v3 confirmed laws (3 variants + 14 probe compiles in .verify/probe-34b0,
   exact game cflags):
   (1) release sharing = goto-store: "} else if (fn_800B4A14(...) <= 0) {
       fn_800C4588(buf); buf = 0; goto store; } fn_800B49D0(ptr); store:"
       reproduces the DOL's single release block + b/bgt orientation exactly
       (the two-site v2 shape never tail-merges under mwcc 2.7).
   (2) g2/cnt hoist per the v2 hypothesis: g2 = fresh lbl_80317338 take after
       the 0x444 block (r29); zeroing spelled via g2+0xc0 (stw 0xc0(r29)),
       RMW/tail via cnt (lwz/stw 0(r27), stwx r4,r27,r0); tail e0 via g (r31).
   (3) decl order: g2,cnt BEFORE i -> cnt lands r27, i lands r28. The
       {cnt,i} pair swaps with decl order: first-declared takes r27.
   The wall: int*-scaled indexing (((int*)g2)[0x30] zeroing /
   ((int*)g2)+0x30 cnt) flips the scheduler order to the DOL's, but robustly
   swaps the cnt/i slots to r28/r27 across EVERY decl placement tried
   (cnt-first, i-first, cnt-before-g2, cnt-between-ptr-and-aligned). Mixed
   scaled/pointer forms do not flip the order (the driver needs both sides
   scaled). Inert: statement order (both directions), comma-expression
   grouping (flattened), volatile-qualified zeroing, volatile cnt, nested-
   block declarations. Arm swap (if arg0==0 first) flips the beq layout away
   from the DOL. Per-arm cnt assignment hoists the addi BELOW the beq.
   Next lever: a formulation that sinks the zeroing store below the cnt addi
   without the scaled form's slot swap - none measured within reach.
   fn_800B36D8 (0x8B4, 557 insns) remains fully decoded on paper, 0 variants
   spent, and shares the confirmed chain spelling - the band's primary lever. */

int fn_800B34B0(unsigned char* arg0)
{
    char* g = (char*)lbl_80317338;
    void* buf;
    void* ptr;
    int aligned;
    char* g2;
    int* cnt;
    int i;

    if (*(unsigned int*)(g + 0xe0) >= 8u) return 0;

    lbl_80367814 = 0;
    ptr = fn_800B4A84(g + 0x142, 2, 0);
    if (ptr == 0) {
        buf = 0;
    } else {
        unsigned int size = fn_800B49C8(ptr);
        if (size == 0) {
            buf = 0;
        } else {
            aligned = (size + 31) & ~31;
            buf = fn_800C4638(aligned, lbl_8026EB70 + 0x2e, 0);
            if (buf == 0) {
                buf = 0;
            } else {
                lbl_8036780C = aligned;
                if ((OSGetResetCode() >> 31) != 0 && (OSGetResetCode() & 0x100)) {
                    fn_800062EC(buf, (char*)0x81200000 - aligned, aligned);
                    DCFlushRange(buf, aligned);
                } else if (fn_800B4A14(ptr, buf, aligned, 0) <= 0) {
                    fn_800C4588(buf);
                    buf = 0;
                    goto store;
                }
                fn_800B49D0(ptr);
            }
        }
    }
store:
    lbl_80367814 = buf;
    if (buf == 0) return 0;

    if (*(unsigned int*)((char*)lbl_80317338 + 0x444) == 0) {
        *(unsigned int*)((char*)lbl_80317338 + 0x444) =
            *(unsigned int*)((char*)lbl_80317338 + 0x448);
        fn_80258D74((void*)fn_800B3F8C, 0x20000);
    }
    g2 = (char*)lbl_80317338;
    *(int*)(g2 + 0xc0) = 0;
    cnt = (int*)(g2 + 0xc0);
    if (arg0 != 0) {
        while (*arg0 != 0xff) {
            fn_80258D94(*(int*)(g2 + 0x20), *arg0, 0,
                        *(int*)(g2 + 0x40), *(int*)(g2 + 0));
            *cnt += 1;
            arg0++;
        }
    } else {
        for (i = 0; i < 6; i++) {
            if ((unsigned char)fn_80258D94(*(int*)(g2 + 0x20), i, 0,
                    *(int*)(g2 + 0x40), *(int*)(g2 + 0)) == 1) {
                *cnt += 1;
                *(int*)(g2 + 0xe8) += 1;
            }
        }
    }
    if (lbl_80367814 != 0) fn_800C4588(lbl_80367814);
    cnt[*(unsigned int*)(g + 0xe0)] = 0;
    return 1;
}
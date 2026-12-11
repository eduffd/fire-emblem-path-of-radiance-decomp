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
   138 insns). v2 = 568B: chain + 0x444 block + loops byte-exact modulo
   reloc noise. Verified reset-code spelling (probe): unsigned OSGetResetCode
   decl, (x >> 31) != 0 -> srwi. r0,r3,31 (54600fff); bare x & 0x100 ->
   rlwinm. r0,r3,0,23,23 (546005ef); the != 0 suffix flips to rotate form
   (5460c7ff). Remaining deltas: cnt pointer hoist (DOL holds r27 = g2+0xc0,
   RMW via 0(r27), tail stwx r4,r27,r0; mine base+offset), release sharing
   (DOL branches to one release block; reset arm inlines), i lands r27 not
   r28 (follows the cnt hoist), tail e0 via g not a fresh volatile take.
   Hypothesis for loop region: char* g2 = lbl_80317338 after the 0x444
   block; int* cnt = g2+0xc0; zeroing via g2+0xc0; RMW via cnt; tail cnt[e0]. */

int fn_800B34B0(unsigned char* arg0)
{
    char* g = (char*)lbl_80317338;
    void* buf;
    void* ptr;
    int aligned;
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
                    fn_800B49D0(ptr);
                } else if (fn_800B4A14(ptr, buf, aligned, 0) <= 0) {
                    fn_800C4588(buf);
                    buf = 0;
                } else {
                    fn_800B49D0(ptr);
                }
            }
        }
    }
    lbl_80367814 = buf;
    if (buf == 0) return 0;

    if (*(unsigned int*)((char*)lbl_80317338 + 0x444) == 0) {
        *(unsigned int*)((char*)lbl_80317338 + 0x444) = *(unsigned int*)((char*)lbl_80317338 + 0x448);
        fn_80258D74((void*)fn_800B3F8C, 0x20000);
    }
    *(int*)((char*)lbl_80317338 + 0xc0) = 0;
    if (arg0 != 0) {
        while (*arg0 != 0xff) {
            fn_80258D94(*(int*)((char*)lbl_80317338 + 0x20), *arg0, 0,
                        *(int*)((char*)lbl_80317338 + 0x40), *(int*)((char*)lbl_80317338 + 0));
            *(int*)((char*)lbl_80317338 + 0xc0) += 1;
            arg0++;
        }
    } else {
        for (i = 0; i < 6; i++) {
            if ((unsigned char)fn_80258D94(*(int*)((char*)lbl_80317338 + 0x20), i, 0,
                    *(int*)((char*)lbl_80317338 + 0x40), *(int*)((char*)lbl_80317338 + 0)) == 1) {
                *(int*)((char*)lbl_80317338 + 0xc0) += 1;
                *(int*)((char*)lbl_80317338 + 0xe8) += 1;
            }
        }
    }
    if (lbl_80367814 != 0) fn_800C4588(lbl_80367814);
    *(int*)((char*)lbl_80317338 + 0xc0 + (*(unsigned int*)(g + 0xe0) << 2)) = 0;
    return 1;
}
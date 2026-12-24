/* fn_800B36D8 (.text 0x800B36D8, 0x8B4 = 2228B, 557 insns). qwen1x lane
   FIED-13-A24: carved from the monster_800B34B0.s asm slice to byte-exact C.
   Structure: 9 open/size/alloc/read chains (sprintf string offsets 0x6c,0x72,
   0x78,0x84,0x8e,0x98,0xac,0xb8,0xc4 -> stores g+0x00,0x20,0x40,0x08,0x28,
   0x48,0x04,0x24,0x44) interleaved with 3 sprintf+strcpy steps (0x7e->g+0x142,
   0xa2->g+0x342, 0xd0->g+0x242); chain body = the fn_800B34B0 chain spelling
   minus the reset fork.

   THE MECHANISM that landed it: the per-object flag
   -opt level=4,peep,schedule,nocse (configure.py Object extra_cflags; DECISIONS
   rows 407/445/449 precedent). Under plain -O4,p mwcc CSEs the link-time-
   constant format address `lbl_8026EB70 + 0x1e` (used by all 12 sprintf calls)
   into callee-saved r30, making fmt a 5th long-lived value: the block starts
   r27 and the 5-register span forces stmw/lmw + a hoisted fmt (2208B, 5 words
   short of the DOL). nocse defeats the hoist - fmt is recomputed per chain
   (12x addi), the live set drops to 4 callee-saved values, the block starts
   r28, and the 4-register span uses individual stw/lwz (no r27, no stmw), so
   the compile is 2228B size-exact.

   The register law under nocse (K=4, block r28-r30): the i-th declared
   long-lived local takes r(31-i), descending from r30. Declaring the chain
   locals in the order [buf, aligned, ptr] therefore lands buf=r30,
   aligned=r29, ptr=r28 - the DOL's chain-1 assignment - and the allocator's
   cross-chain reuse reproduces the DOL's chains-2-9 swap (ptr=r30, buf=r28,
   aligned pinned r29). o2dol 0 masked diffs on the 2228B object. */

extern char lbl_8026EB70[];
extern char lbl_80319AA8[];
extern char lbl_80317338[];

extern int sprintf(char*, char*, ...);
extern char* strcpy(char*, char*);
extern void* fn_800B4A84(void*, int, int);
extern unsigned int fn_800B49C8(void*);
extern void* HeapAllocWrapper(int, char*, int);
extern int fn_800B4A14(void*, void*, int, int);
extern void HeapFree(void*);
extern void fn_800B49D0(void*);

#define CHAIN(str_off, store_off) \
    { \
        void* buf; \
        int aligned; \
        void* ptr; \
        sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, arg0, lbl_8026EB70 + (str_off)); \
        ptr = fn_800B4A84(lbl_80319AA8, 2, 0); \
        if (ptr == 0) { \
            buf = 0; \
        } else { \
            unsigned int size = fn_800B49C8(ptr); \
            if (size == 0) { \
                buf = 0; \
            } else { \
                aligned = (size + 31) & ~31; \
                buf = HeapAllocWrapper(aligned, lbl_8026EB70 + 0x2e, 0); \
                if (buf == 0) { \
                    buf = 0; \
                } else { \
                    if (fn_800B4A14(ptr, buf, aligned, 0) <= 0) { \
                        HeapFree(buf); \
                        buf = 0; \
                    } else { \
                        fn_800B49D0(ptr); \
                    } \
                } \
            } \
        } \
        if (buf == 0) return 0; \
        *(void**)(lbl_80317338 + (store_off)) = buf; \
    }

#define STEP(str_off, dst_off) \
    sprintf(lbl_80319AA8, lbl_8026EB70 + 0x1e, arg0, lbl_8026EB70 + (str_off)); \
    strcpy(lbl_80317338 + (dst_off), lbl_80319AA8);

int fn_800B36D8(char* arg0)
{
    CHAIN(0x6c, 0x00);
    CHAIN(0x72, 0x20);
    CHAIN(0x78, 0x40);
    STEP(0x7e, 0x142);
    CHAIN(0x84, 0x08);
    CHAIN(0x8e, 0x28);
    CHAIN(0x98, 0x48);
    STEP(0xa2, 0x342);
    CHAIN(0xac, 0x04);
    CHAIN(0xb8, 0x24);
    CHAIN(0xc4, 0x44);
    STEP(0xd0, 0x242);
    return 1;
}
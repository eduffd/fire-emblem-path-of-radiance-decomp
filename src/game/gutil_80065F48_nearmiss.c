/* NEAR-MISS kit for game/gutil_80065F48.s (.text 0x80065F48-0x80066124,
   476B, 1 fn fn_80065F48). UNWIRED: splits.txt and configure.py still build
   the .s claim. State at stop (1 variant, FIED-5 lane A): size 440/476,
   body otherwise colour-exact. Mechanism:
     - The three lbl_8026B6E8+0x2a/0x2d/0x30 string args: the DOL
       rematerializes lis+addi(base)+addi(offset) at each call site and
       never folds the offset into the @l reloc - the mwcc string-literal
       pool-constant shape (lbl_8026B6E8 is a 0x38B .rodata pool blob owned
       by a data TU). The extern-array spelling makes the base an ordinary
       CSE-able address node: mwcc hoists it pre-loop and parks the three
       args in NV r28/r29/r30 (row-151 ha/l NV law), cascading register
       renames (base r25, rec r26, i r27 vs DOL r28/r29/r30) and a 9-word
       gap. Spelling real string literals would emit a second .rodata pool
       (relink FAIL); alias symbols.txt rows are clobbered by the dtk SPLIT
       edge (row 1686 blocker).
     - Exact already: both base fixups, the three -1-or-rebase index
       fixups with the aliasing reloads, the 0xf0 rebase, the sth record
       index, the four flag oris (0x80000000/0x10000000/0x20000000/
       0x00080000), the rlwinm bit-25 test and the ori 0x10.
   Re-dispatch lever: a TU whose claim also owns .rodata 0x8026B6E8-0x8026B720
   with ALL of the blob's literals spelled in layout order.
*/
/* game/gutil_80065F48.c: .text 0x80065F48-0x80066124 (0x1dc, 1 fn fn_80065F48).
   Post-load pointer fixup over a 0xf4-byte record array: base-relative
   pointers rebased, per-record index fields converted, then per-record flag
   bits set from file-existence probes. */

extern unsigned char fn_8006D980(char* a, char* b);
extern int strcmp(const char* a, const char* b);

extern char lbl_8026B6E8[];

void fn_80065F48(char* base) {
    int i;
    if (*(int*)(base + 0xc) != 0) {
        *(int*)(base + 0xc) += (int)base;
    }
    if (*(int*)(base + 4) != 0) {
        *(int*)(base + 4) += (int)base;
    }
    for (i = 0; i < *(int*)(base + 8); i++) {
        char* rec = *(char**)(base + 0xc) + i * 0xf4;
        int v = *(int*)rec;
        if (v == -1) {
            *(int*)rec = 0;
        } else {
            *(int*)rec = *(int*)(base + 0xc) + v * 0xf4;
        }
        v = *(int*)(rec + 4);
        if (v == -1) {
            *(int*)(rec + 4) = 0;
        } else {
            *(int*)(rec + 4) = *(int*)(base + 0xc) + v * 0xf4;
        }
        v = *(int*)(rec + 8);
        if (v == -1) {
            *(int*)(rec + 8) = 0;
        } else {
            *(int*)(rec + 8) = *(int*)(base + 0xc) + v * 0xf4;
        }
        if (*(int*)(rec + 0xf0) != 0) {
            *(int*)(rec + 0xf0) += *(int*)(base + 4);
        }
        *(unsigned short*)(rec + 0xec) = (unsigned short)i;
        if (*(char**)(rec + 0xf0) != 0) {
            if (fn_8006D980(*(char**)(rec + 0xf0), 0) != 0) {
                *(int*)(rec + 0xc) |= 0x80000000;
            }
            if (fn_8006D980(*(char**)(rec + 0xf0), lbl_8026B6E8 + 0x2a) != 0) {
                *(int*)(rec + 0xc) |= 0x10000000;
            }
            if (fn_8006D980(*(char**)(rec + 0xf0), lbl_8026B6E8 + 0x2d) != 0) {
                *(int*)(rec + 0xc) |= 0x20000000;
            }
            if (strcmp(*(char**)(rec + 0xf0), lbl_8026B6E8 + 0x30) == 0) {
                *(int*)(rec + 0xc) |= 0x00080000;
            }
        }
        if (*(int*)(rec + 0xc) & 0x04000000) {
            *(int*)(rec + 0xc) |= 0x10;
        }
    }
}

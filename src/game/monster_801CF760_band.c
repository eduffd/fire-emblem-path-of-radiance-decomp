extern unsigned char lbl_80331D00[];
extern int strcmp(const char* arg0, const char* arg1);

/* fn_801CF760: searches the first two 0x15C-stride entries of the monster
 * table at lbl_80331D00 for an active entry (flag bit 0 set at +8) whose
 * name pointer at +0x24 dereferences to a string matching arg0; returns the
 * matching entry's base or NULL.
 *
 * Shape note (row 1501): the DOL's pointer is an IVR-created induction
 * register — the source writes every access as
 * lbl_80331D00 + i*0x15C + off with no pointer variable, so mwcc
 * strength-reduces the loop base into an advancing pointer whose init defs
 * the home register directly (addi r31, r4, @l, no r0 temp + mr) and whose
 * advance lands after i++ at the loop tail. The exit-path return is not
 * IVR'd, so it recomputes lbl_80331D00 + i*0x15C via mulli. */
void* fn_801CF760(const char* arg0) {
    int i;

    for (i = 0; i < 2; i++) {
        if ((*(unsigned long*)((char*)lbl_80331D00 + i * 0x15C + 8) & 1) != 0) {
            if (strcmp(*(const char**)*(void**)((char*)lbl_80331D00 + i * 0x15C + 0x24), arg0) == 0) {
                return lbl_80331D00 + i * 0x15C;
            }
        }
    }
    return 0;
}

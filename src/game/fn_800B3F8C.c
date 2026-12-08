extern int lbl_80367814;
extern char lbl_80317338[];
extern void fn_800062EC(void*, void*, int);

/* monster_800B34B0.s : fn_800B3F8C (.text 0x800B3F8C, 0xD4 = 212B, 53 insns).
   Guard is `n & 7` (mwcc: clrlwi.), aligned path calls the word-granular copy. */

int fn_800B3F8C(int arg0, unsigned int n)
{
    char* dst = *(char**)(lbl_80317338 + 0x444);
    char* src = (char*)lbl_80367814 + arg0;

    if ((n & 0x7) == 0) {
        fn_800062EC(dst, src, (int)n);
    } else {
        unsigned int k = n;
        while (k) { *dst = *src; dst++; src++; k--; }
    }
    return (int)*(int**)(lbl_80317338 + 0x444);
}
typedef unsigned char u8;
typedef unsigned long u32;
typedef int s32;

extern char lbl_802B14E4[];
extern const float lbl_80368C78;
extern void BuildPhaseForceMask(int, void *);
extern void fn_80050C50(char *, float, float);

void fn_80015DEC(void) {
    u8 stk[8];
    char *entry;
    int i;

    BuildPhaseForceMask(3, stk);
    for (i = 1; i <= 0x9F; i++) {
        entry = (i & 0xFF) != 0 ? lbl_802B14E4 + ((i & 0xFF) - 1) * 0x280 : 0;
        if (*(u32 *)(entry + 0x188) != 0) {
            if (stk[*(u8 *)(*(int *)(entry + 0x190) + 8)] != 0) {
                fn_80050C50(entry, lbl_80368C78 + (int)*(float *)(entry + 4),
                            lbl_80368C78 + (int)*(float *)(entry + 8));
            }
        }
    }
}

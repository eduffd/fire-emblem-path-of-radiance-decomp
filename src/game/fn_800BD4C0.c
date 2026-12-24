/* Sliced from game/monster_800BCAEC.s: .text 0x800BD4C0-0x800BD5AC. */

extern void BuildPhaseForceMask(int arg0, void* arg1);

struct S_802B14E4 {
    unsigned char pad00[0x188];
    void* f188;
    unsigned char pad01[4];
    unsigned char* f190;
    unsigned char pad02[4];
    unsigned char f198;
    unsigned char pad03[5];
    signed char f19E;
    signed char f19F;
    unsigned int f1A0;
    unsigned char pad04[0x280 - 0x1A4];
};

extern struct S_802B14E4 lbl_802B14E4[159];

int fn_800BD4C0(int arg0, int arg1) {
    struct S_802B14E4* found;
    unsigned char buf[8];
    unsigned int i;
    struct S_802B14E4* p;

    found = 0;
    BuildPhaseForceMask(3, buf);
    for (i = 1; i < 0xA0; i++) {
        p = (i & 0xFF) ? &lbl_802B14E4[(i & 0xFF) - 1] : 0;
        if (p->f188 != 0 && buf[p->f190[8]] != 0 && (p->f1A0 & 0x1C) == 0 && arg0 == p->f19E && arg1 == p->f19F) {
            found = p;
        }
    }
    return found == 0 ? 0 : found->f198;
}

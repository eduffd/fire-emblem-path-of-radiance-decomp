/* Band of game/monster_800BDDCC.s: .text 0x800BE2F4-0x800BE3CC. */

extern unsigned char lbl_80330708[];
extern unsigned char lbl_8026FC78[];
extern unsigned char alt_8026FC78[];
extern unsigned char lbl_8028E7F8[];
extern int fn_800BDD08(void* arg0, void* arg1);
extern void fn_8002D780(int arg0);
extern void fn_8000BD98(void* arg0);
extern void DestroyProcInstances(void* arg0);

int fn_800BE2F4(void) {
    void* p = lbl_80330708 + 0xb4;
    if ((fn_800BDD08(p, lbl_8026FC78 + 0xf9) & 0xff) != 0) {
        fn_8002D780(3);
    }
    if ((fn_800BDD08(p, alt_8026FC78 + 0x105) & 0xff) != 0) {
        fn_8002D780(1);
    }
    if ((fn_800BDD08(p, alt_8026FC78 + 0xf9) & 0xff) != 0 || (fn_800BDD08(p, lbl_8026FC78 + 0x105) & 0xff) != 0) {
        fn_8000BD98(lbl_8026FC78 + 0x111);
        DestroyProcInstances(lbl_8028E7F8);
        return 1;
    }
    return 0;
}

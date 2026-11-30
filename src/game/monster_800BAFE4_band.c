/* Five-function band of game/monster_800B7A80.s: .text 0x800BAFE4-0x800BB0E8. */

extern unsigned char lbl_80330708[0x578];

extern int fn_800BDBC8(void*, void*, void*);
extern int fn_800BDC68(void*, void*, void*);
extern int fn_800BDD08(void*, void*, void*);
extern int fn_800BDDCC(void*, void*, void*);
extern int fn_800BDE40(void*, void*, void*);

int fn_800BAFE4(void* arg0) {
    fn_800BDBC8(lbl_80330708 + 0xb4, arg0, lbl_80330708);
    return 0;
}

int fn_800BB018(void* arg0) {
    fn_800BDC68(lbl_80330708 + 0xb4, arg0, lbl_80330708);
    return 0;
}

int fn_800BB04C(void* arg0) {
    return (unsigned char)fn_800BDD08(lbl_80330708 + 0xb4, arg0, lbl_80330708);
}

int fn_800BB080(void* arg0) {
    fn_800BDDCC(lbl_80330708 + 0xb4, arg0, lbl_80330708);
    return 1;
}

int fn_800BB0B4(void* arg0) {
    fn_800BDE40(lbl_80330708 + 0xb4, arg0, lbl_80330708);
    return 1;
}

/* monster_80126CB4 (196B, .text 0x80126CB4-0x80126D78) carved out of
   game/monster_8012688C.s: four script-entry wrappers. Each names its
   handler through the lbl_80275048 string pool or the lbl_80330708
   table, dispatches it, and returns 1. fn_80126D40's handler takes the
   argument as an unsigned byte (clrlwi r4, r0, 24 in the DOL). */
extern unsigned int FindProcInstanceByName(char *);
extern void fn_80169804(void);
extern void fn_8011AC44(void);
extern void fn_8011AC78(void);
extern void fn_80105CEC(void *, unsigned char);
extern unsigned char lbl_80275048[];
extern char lbl_80330708[];

int fn_80126CB4(void) {
    FindProcInstanceByName((char *)((int)lbl_80275048 + 0x467));
    fn_80169804();
    return 1;
}

int fn_80126CE8(void) {
    fn_8011AC44();
    return 1;
}

int fn_80126D0C(void) {
    FindProcInstanceByName((char *)((int)lbl_80275048 + 0x467));
    fn_8011AC78();
    return 1;
}

int fn_80126D40(int arg0) {
    fn_80105CEC(lbl_80330708 + 0x84, arg0);
    return 1;
}
/* monster_80126F58 (300B, .text 0x80126F58-0x80127084) carved out of
   game/monster_80126D78.s: six script-entry wrappers. fn_80126FA0 is
   the only one that branches: it gates on the E_BMapPlph-style pool name
   at lbl_80275048+0x472 and picks between a one-arg and a two-arg
   dispatch of the argument (the DOL's cmplwi test wants a pointer-typed
   return). */
extern void *FindProcInstanceByName(char *);
extern void fn_8003FCCC(void *);
extern void fn_8011D5EC(void *);
extern void fn_8011D87C(void *);
extern void fn_8011D908(void *, int);
extern void fn_8008D6D8(void *, int);
extern void fn_8000BE54(void *);
extern void CreateProcInstance(void *, int);
extern unsigned char lbl_80275048[];
extern char lbl_80290510[];

int fn_80126F58(void *arg0) {
    fn_8003FCCC(arg0);
    return 1;
}

int fn_80126F7C(void *arg0) {
    fn_8011D5EC(arg0);
    return 1;
}

int fn_80126FA0(void *arg0) {
    if (FindProcInstanceByName((char *)((int)lbl_80275048 + 0x472))) {
        fn_8011D87C(arg0);
        return 1;
    }
    fn_8011D908(arg0, 0);
    return 1;
}

int fn_80127000(void *arg0) {
    fn_8008D6D8(arg0, 0);
    return 1;
}

int fn_80127028(void) {
    fn_8000BE54(lbl_80290510);
    return 0;
}

int fn_80127054(void) {
    CreateProcInstance(lbl_80290510, 4);
    return 0;
}
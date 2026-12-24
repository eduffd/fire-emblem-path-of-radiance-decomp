/* monster_80126D78 (388B, .text 0x80126DB0-0x80126F34) carved out of
   game/monster_80126CB4.s: five script-entry wrappers plus fn_80126EB0,
   the slot-save chain. fn_80126EB0 reads the saved-slot byte through
   fn_8005BA00, overwrites it with fn_800C4740's low byte (the DOL's
   extsb r3, r3 past the call is the (char) cast on the argument), runs
   the two per-arg cleanups for both arguments, then restores the slot
   byte it saved. */
extern void fn_80105CEC(void *, unsigned char);
extern void fn_80105D4C(void *, unsigned char);
extern void CreateProcInstance(void *, int);
extern char fn_8005BA00(void);
extern int fn_800C4740(void);
extern void fn_8005BA08(char);
extern void fn_80013E24(void *);
extern void fn_8005C4C4(void *, int);
extern void fn_8003FCCC(void *);
extern char lbl_80330708[];
extern char lbl_80290550[];
extern char lbl_8029053C[];
extern char lbl_80290528[];

int fn_80126DB0(int arg0) {
    fn_80105CEC(lbl_80330708 + 0x74, arg0);
    return 1;
}

int fn_80126DE8(int arg0) {
    fn_80105D4C(lbl_80330708 + 0x74, arg0);
    return 1;
}

int fn_80126E20(void) {
    CreateProcInstance(lbl_80290550, 3);
    return 1;
}

int fn_80126E50(void) {
    CreateProcInstance(lbl_8029053C, 3);
    return 1;
}

int fn_80126E80(void) {
    CreateProcInstance(lbl_80290528, 3);
    return 1;
}

int fn_80126EB0(void *arg0, void *arg1) {
    char slot = fn_8005BA00();
    fn_8005BA08((char)fn_800C4740());
    fn_80013E24(arg0);
    fn_8005C4C4(arg0, 4);
    fn_8003FCCC(arg1);
    fn_8005C4C4(arg1, 4);
    fn_8005BA08(slot);
    return 1;
}
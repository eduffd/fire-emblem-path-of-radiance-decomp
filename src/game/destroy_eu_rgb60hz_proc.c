/* DestroyEuRgb60HzProc (84B, .text 0x80201228-0x8020127C) carved from
   game/monster_80201174.s. EuRgb60HzProc instance destructor (named by
   the class descriptor table lbl_8029B7A4): releases the message-window
   singleton through fn_8006EDA0(&lbl_80368448) when set, then deletes
   the 0x30 field via fn_8003F670 and nulls it (li r0,0 after the call -
   r3 is clobbered, so the zero rides r0). Single long-lived local (arg0)
   takes r31 per the DOL. */
extern void fn_8006EDA0(void*);
extern void fn_8003F670(void*);
extern unsigned int lbl_80368448;

void DestroyEuRgb60HzProc(void* arg0) {
    void* f30;
    if (lbl_80368448 != 0) {
        fn_8006EDA0(&lbl_80368448);
    }
    f30 = *(void**)((char*)arg0 + 0x30);
    if (f30 != 0) {
        fn_8003F670(f30);
        *(void**)((char*)arg0 + 0x30) = 0;
    }
}
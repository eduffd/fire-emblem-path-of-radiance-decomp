/* fn_800111FC (104B, .text 0x800111FC-0x80011264) carved from
   game/render_80011010.s (parked unit, DECISIONS row 1735; census row
   2022). Guarded init: the (signed char)lbl_80367170 probe (lbz +
   extsb.) resets lbl_8036716C to 0 and sets the flag byte to 1 (store
   burst in DOL order), then the lbl_8036716C == 0 guard runs the
   fn_80104D90(0) / fn_8010494C(0) / fn_80104944() triple, stores the
   flag 1 before the lbl_802AEE20[0] pointer (DOL store-burst order),
   and returns. Both globals are sda21 externs; lbl_802AEE20 takes the
   lis+addi ha/l materialization. */

extern void* lbl_802AEE20[];
extern int lbl_8036716C;
extern unsigned char lbl_80367170;

extern int fn_80104944(void);
extern void* fn_8010494C(void* arg0);
extern int fn_80104D90(int arg0);

void fn_800111FC(void) {
    int v;

    if ((signed char)lbl_80367170 == 0) {
        lbl_8036716C = 0;
        lbl_80367170 = 1;
    }
    if (lbl_8036716C == 0) {
        fn_80104D90(0);
        fn_8010494C(0);
        v = fn_80104944();
        lbl_8036716C = 1;
        lbl_802AEE20[0] = (void*)v;
    }
}
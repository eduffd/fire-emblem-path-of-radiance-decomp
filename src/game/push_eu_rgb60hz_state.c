/* PushEuRgb60HzState (152B, .text 0x80201290-0x80201328) carved from
   game/monster_80201174.s. EuRgb60HzProc state pusher: the interrupt
   sandwich around two resource notifications - OSDisableInterrupts/
   OSDisableScheduler/OSRestoreInterrupts, fn_8005BA08 on the 0x38
   field (extsb = char cast), fn_8005C870("window/eurgb60hz.tpl", 0)
   and fn_8005C870("Mess/videomode.m", 0) (lbl_802820B8 rodata
   offsets), fn_8005BA08 on the 0x34 field, then the re-enable
   sandwich. Landed template: 800C77B8_band.c fn_800C7800 - same
   shape, same allocation (arg0 -> r30, ints -> r31, two callee-saved
   saves at 0xc/0x8), same statement order. */
extern int OSDisableInterrupts(void);
extern void OSDisableScheduler(void);
extern int OSRestoreInterrupts(int level);
extern int OSEnableScheduler(void);
extern void fn_8005BA08(char);
extern void fn_8005C870(void*, int);
extern unsigned char lbl_802820B8[0xA4];

void PushEuRgb60HzState(void* arg0) {
    int ints = OSDisableInterrupts();
    OSDisableScheduler();
    OSRestoreInterrupts(ints);
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x38));
    fn_8005C870(lbl_802820B8 + 0x53, 0);
    fn_8005C870(lbl_802820B8 + 0x68, 0);
    fn_8005BA08((char)*(int*)((char*)arg0 + 0x34));
    ints = OSDisableInterrupts();
    OSEnableScheduler();
    OSRestoreInterrupts(ints);
}
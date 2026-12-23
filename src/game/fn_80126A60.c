/* fn_80126A60 (56B, .text 0x80126A60-0x80126A98) from game/monster_8012688C.s. */

extern void* GetEventProcInstance(void);
extern void CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern unsigned char lbl_80290564[];

int fn_80126A60(void) {
    CreateProcChild(lbl_80290564, GetEventProcInstance());
    fn_80013864();
    return 1;
}
/* fn_80120F94 (84B, .text 0x80120F94-0x80120FE8) from game/monster_8011BD34.s. */

extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;
extern unsigned char lbl_80290200[0x3C];

extern void* FindProcInstance(void* arg0);
extern void DestroyProcInstance(void);
extern void ProcClearCallback(void);

void fn_80120F94(void) {
    if (!(lbl_80367A58 & 0x40)) {
        if (FindProcInstance(lbl_80290200) != 0) {
            if (lbl_80367110 & 3) {
                DestroyProcInstance();
            } else {
                ProcClearCallback();
            }
        }
    }
}

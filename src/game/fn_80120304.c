/* fn_80120304 (80B, .text 0x80120304-0x80120354) from game/monster_8011BD34.s. */

extern unsigned short lbl_80367A58;

extern void fn_80120CFC(void* arg0);
extern unsigned char fn_8008A59C(void);
extern void fn_80120354(void* arg0);

void fn_80120304(void* arg0) {
    void* var_r31;

    var_r31 = arg0;
    fn_80120CFC(&lbl_80367A58);
    if (*(unsigned char*)((char*)var_r31 + 0x63) != 0) {
        if (fn_8008A59C() != 0) {
            return;
        }
    }
    fn_80120354(var_r31);
}

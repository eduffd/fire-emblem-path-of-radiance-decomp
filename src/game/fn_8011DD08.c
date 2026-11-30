/* fn_8011DD08 (120B, .text 0x8011DD08-0x8011DD80) from game/monster_8011BD34.s. */

extern int fn_8008A290(int arg0, int arg1);
extern int fn_8008A56C(void);

void fn_8011DD08(void* arg0) {
    char* var_r31;

    var_r31 = (char*)arg0;
    if (fn_8008A56C() & 2) {
        if (fn_8008A56C() & 4) {
            *(unsigned char*)(var_r31 + 0x64) = 2;
            return;
        }
        if (fn_8008A56C() & 8) {
            *(unsigned char*)(var_r31 + 0x64) = 5;
            return;
        }
    }
    fn_8008A290(3, *(signed short*)(var_r31 + 0x68));
    *(unsigned char*)(var_r31 + 0x64) = 2;
}

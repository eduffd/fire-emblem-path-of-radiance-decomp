/* fn_8012075C (96B, .text 0x8012075C-0x801207BC) from game/monster_8011BD34.s. */

extern unsigned long lbl_80367110;

extern void fn_80122AA8(void* arg0);

void fn_8012075C(void* arg0) {
    int var_r30;
    char* var_r31;

    if ((lbl_80367110 & 3) == 0) {
        var_r30 = 0;
        var_r31 = (char*)arg0;
        while (var_r30 < 4) {
            if (*(void**)(var_r31 + 0x34) != 0) {
                fn_80122AA8(*(void**)(var_r31 + 0x34));
            }
            var_r30++;
            var_r31 += 4;
        }
    }
}

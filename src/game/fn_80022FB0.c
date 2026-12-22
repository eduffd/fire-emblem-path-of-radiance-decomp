
int fn_80022FB0(int arg0) {
    asm {
        clrlwi r4, r3, 16
        slwi r0, r3, 16
        add r4, r4, r0
        mr r3, r4
    }
}

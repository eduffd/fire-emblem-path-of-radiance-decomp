extern char lbl_80320C20[];

void fn_800EB7E4(void) {
    lbl_80320C20[0xA018] = 0;
    lbl_80320C20[0xA019] = 0;
    lbl_80320C20[0xA01A] = 0;
    *(int*)(lbl_80320C20 + 0xA004) = -3;
}

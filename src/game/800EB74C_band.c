extern char lbl_80320C20[];

int fn_800EB74C(void) {
    char* p;
    p = lbl_80320C20 + 0xA000;
    return *(int*)p;
}


void fn_800EB760(int arg0) {
    char* p;
    p = lbl_80320C20 + 0xA004;
    *(int*)p = arg0;
}


int fn_800EB774(void) {
    char* p;
    p = lbl_80320C20 + 0xA004;
    return *(int*)p;
}

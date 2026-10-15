extern unsigned char lbl_80330708[0x578];

extern unsigned long long fn_80006798(void);

void u64_accumulator_add(void) {
    *(unsigned long long*)(lbl_80330708 + 0x58) += fn_80006798();
    *(unsigned long long*)(lbl_80330708 + 0x60) += fn_80006798();
}

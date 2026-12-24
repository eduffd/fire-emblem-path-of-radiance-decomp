extern unsigned char BMapState[0x578];

extern unsigned long long fn_80006798(void);

void u64_accumulator_add(void) {
    *(unsigned long long*)(BMapState + 0x58) += fn_80006798();
    *(unsigned long long*)(BMapState + 0x60) += fn_80006798();
}

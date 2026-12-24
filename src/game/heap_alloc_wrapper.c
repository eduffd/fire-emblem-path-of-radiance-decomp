extern void* fn_800C5A48(void*, void*);
extern void* lbl_80367870;

void* HeapAllocWrapper(void* arg0) {
    return (char*)fn_800C5A48(lbl_80367870, arg0) + 0x20;
}

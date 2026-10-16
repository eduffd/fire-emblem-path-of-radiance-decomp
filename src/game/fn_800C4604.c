extern void* fn_800C5A48(void*, void*);
extern void* lbl_80320B88[16];

void* fn_800C4604(int arg0, void* arg1) {
    return (char*)fn_800C5A48(lbl_80320B88[arg0], arg1) + 0x20;
}

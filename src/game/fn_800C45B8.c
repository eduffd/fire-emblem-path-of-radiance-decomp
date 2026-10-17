extern void* fn_800C5A48(void*, void*);
extern signed char fn_8005BA00(void);
extern void* lbl_80320B88[16];

void* fn_800C45B8(void* arg0) {
    return (char*)fn_800C5A48(lbl_80320B88[fn_8005BA00()], arg0) + 0x20;
}

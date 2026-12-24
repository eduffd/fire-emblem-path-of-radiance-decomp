
extern volatile char lbl_80275AC0[];
extern void fn_8005C8B4(void*);
extern unsigned char fn_8005BA10(void*);
extern void ProcClearCallback(void*);

void fn_8012EF04(void* self) {
    fn_8005C8B4((void*)(lbl_80275AC0 + 0xC7));
    if (fn_8005BA10((void*)(lbl_80275AC0 + 0xC7))) {
        ProcClearCallback(self);
    }
}
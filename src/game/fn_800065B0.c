typedef struct {
    unsigned char* src;
    unsigned char* dst;
    void (*callback)(unsigned int, unsigned char*, unsigned char*);
    unsigned int arg;
} Cmd;

extern Cmd lbl_802A51C0[32];
extern signed char lbl_80367131;
extern unsigned char lbl_80367138[8];

extern void OSWakeupThread(void*);

void fn_800065B0(unsigned char* src, unsigned char* dst,
                 void (*callback)(unsigned int, unsigned char*, unsigned char*),
                 unsigned int arg) {
    lbl_802A51C0[lbl_80367131].src = src;
    lbl_802A51C0[lbl_80367131].dst = dst;
    lbl_802A51C0[lbl_80367131].callback = callback;
    lbl_802A51C0[lbl_80367131].arg = arg;
    lbl_80367131 = (lbl_80367131 + 1) & 0x1F;
    OSWakeupThread(&lbl_80367138);
}

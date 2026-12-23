extern unsigned char lbl_802A53C0[0x318];
extern unsigned char lbl_802A56D8[0x1000];

extern signed char lbl_80367130;
extern signed char lbl_80367131;
extern void* lbl_80367134;
extern unsigned char lbl_80367138[8];

extern void fn_80006388(void);
extern void OSInitThreadQueue(void*);
extern void* OSGetCurrentThread(void);
extern void OSCreateThread(void*, void*, void*, void*, unsigned int, int, int);
extern void OSResumeThread(void*);

void StartRenderThread(void) {
    lbl_80367131 = 0;
    lbl_80367130 = 0;
    OSInitThreadQueue(&lbl_80367138);
    lbl_80367134 = OSGetCurrentThread();
    OSCreateThread(lbl_802A53C0, fn_80006388, 0, lbl_802A56D8 + 0x1000, 0x1000, 0x10, 1);
    OSResumeThread(lbl_802A53C0);
}

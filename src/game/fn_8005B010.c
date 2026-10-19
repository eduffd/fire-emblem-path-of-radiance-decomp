#pragma opt_loop_invariants off

extern char lbl_8026AEA8[];

extern unsigned int lbl_803672D8;
extern signed char lbl_803672E0;
extern unsigned char lbl_803672E1;
extern signed char lbl_803672E2;
extern unsigned char lbl_803672E3;
extern signed char lbl_803672E4;
extern int lbl_803672DC;
extern int lbl_80367110;
extern int lbl_803682A4;
extern void* lbl_80367240;
extern void* lbl_80367310;
extern void* lbl_80367314;
extern void* lbl_80367318;

typedef struct {
    unsigned int addr;
    const char* name;
} SymbolEntry;

typedef struct {
    unsigned int count;
    SymbolEntry* entries;
    unsigned int reserved[2];
} SymbolTable;

extern SymbolTable lbl_802F0398;

typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char* input_arg_area;
    char* reg_save_area;
} __va_list[1];
typedef __va_list va_list;

extern void fn_800056CC(const char*, ...);
extern void fn_800056AC(void);
extern void fn_80005720(unsigned short, signed char);
extern void fn_800059B0(void);
extern void fn_80025970(void);
extern unsigned int* fn_8002595C(int);
extern void* fn_8005B448(void*, void*, unsigned int*, int (*)(void*, unsigned int));
extern int fn_8005B42C(void*, unsigned int);
extern int vsprintf(char*, const char*, va_list);
extern unsigned int OSGetStackPointer(void);
extern int OSGetResetButtonState(void);
extern int VIGetRetraceCount(void);
extern void GXCopyDisp(void*, int);
extern void VISetNextFrameBuffer(void*);
extern void VISetBlack(int);
extern void VIFlush(void);
extern void VIWaitForRetrace(void);
extern void GXDrawDone(void);
extern int fn_80014E70(void);
extern void fn_800B46D8(void);
extern void OSResetSystem(int, unsigned int, int);

void fn_8005B010(const char* file, int line, const char* func, const char* fmt, ...) {
    va_list marker;
    unsigned int* p;
    unsigned int i;
    SymbolTable* table;
    char buf[0x200];
    unsigned short pad;

    fn_800056CC((char*)lbl_8026AEA8 + 0x212);
    fn_800056CC((char*)lbl_8026AEA8 + 0x231);
    i = 0;
    p = (unsigned int*)OSGetStackPointer();
    table = &lbl_802F0398;
    while (p && (unsigned int)p != 0xffffffff && i++ < 16) {
        unsigned int key = p[1];
        SymbolEntry* sym;

        if (!lbl_803672D8) {
            sym = 0;
        } else {
            SymbolEntry* end;
            SymbolEntry* base;
            unsigned int count = lbl_802F0398.count;

            base = table->entries;
            end = base + count;

            sym = (SymbolEntry*)fn_8005B448(base, end, &key, fn_8005B42C);
            if (sym == base || sym == end) {
                sym = 0;
            } else {
                sym--;
            }
        }
        if (sym == 0) {
            fn_800056CC((char*)lbl_8026AEA8 + 0x247, p, p[1]);
        } else {
            fn_800056CC((char*)lbl_8026AEA8 + 0x257, p, p[1], sym->name, p[1] - sym->addr);
        }
        p = (unsigned int*)*p;
    }
    __builtin_va_info(&marker);
    vsprintf(buf, fmt, marker);
    fn_800056CC((char*)lbl_8026AEA8 + 0x26e);
    fn_800056CC((char*)lbl_8026AEA8 + 0x29b, buf);
    fn_800056CC((char*)lbl_8026AEA8 + 0x2a1, file, line, func);
    fn_800056AC();
    for (;;) {
        unsigned int count = VIGetRetraceCount();

        fn_80025970();
        pad = fn_8002595C(0)[1];
        pad |= fn_8002595C(1)[1];
        pad |= fn_8002595C(2)[1];
        pad |= fn_8002595C(3)[1];
        fn_80005720(pad & ~0x10, 0);
        fn_800059B0();
        GXCopyDisp(lbl_80367318, 1);
        VISetNextFrameBuffer(lbl_80367318);
        VISetBlack(0);
        VIFlush();
        while (VIGetRetraceCount() == count) {
        }
        lbl_80367318 = (lbl_80367318 == lbl_80367310) ? lbl_80367314 : lbl_80367310;
        if (!lbl_803672E0) {
            lbl_803672DC = 0;
            lbl_803672E0 = 1;
        }
        if (!lbl_803672E2) {
            lbl_803672E1 = 0;
            lbl_803672E2 = 1;
        }
        if (!lbl_803672E4) {
            lbl_803672E3 = 0;
            lbl_803672E4 = 1;
        }
        {
            unsigned short t = *(unsigned short*)*(void**)lbl_80367240;

            lbl_803672DC = (t == 0x1600) ? lbl_803672DC + 1 : 0;
        }
        if (lbl_803672DC >= 0x1e) {
            lbl_803672E3 = 1;
        }
        if (lbl_803672E1) {
            if (OSGetResetButtonState() == 0) {
                lbl_803672E3 = 1;
            }
        }
        lbl_803672E1 = OSGetResetButtonState() != 0;
        if ((lbl_80367110 & 0x100) == 0 && lbl_803672E3) {
            unsigned int flags;
            unsigned int mode;

            VISetBlack(1);
            VIFlush();
            VIWaitForRetrace();
            VIWaitForRetrace();
            GXDrawDone();
            VIWaitForRetrace();
            VIWaitForRetrace();
            VIWaitForRetrace();
            flags = lbl_803682A4;
            mode = 0;
            if (flags & 0x00090000) {
                if (!(flags & 0x10)) {
                    mode |= 2;
                }
                if (flags & 0x40) {
                    mode |= 1;
                }
            } else if (flags & 0x00060000) {
                if (!(flags & 0x10)) {
                    mode |= 0x20;
                }
                if (flags & 0x100) {
                    mode |= 0x10;
                }
            }
            if ((fn_80014E70() & 0xFF) != 0) {
                mode |= 0x100;
                fn_800B46D8();
            }
            OSResetSystem(0, mode, 0);
            for (;;) {
            }
        }
    }
}

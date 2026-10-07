#include <dolphin/os.h>

#define OSRoundUpPtr(x, align) ((void*)((((u32)(x)) + (align)-1) & (~((align)-1))))
#define OSRoundDownPtr(x, align) ((void*)(((u32)(x)) & (~((align)-1))))

__declspec(section ".rodata") const char lbl_80282AE8[] = "GCN_Mem_Alloc.c : InitDefaultHeap. No Heap Available\n";
__declspec(section ".rodata") const char lbl_80282B20[] = "Metrowerks CW runtime library initializing default heap\n";
__declspec(section ".rodata") const char lbl_80282B59[4] = { 0 };

inline static void InitDefaultHeap(void) {
    void* arenaLo;
    void* arenaHi;

    OSReport(lbl_80282AE8);
    OSReport(lbl_80282B20);

    arenaLo = OSGetArenaLo();
    arenaHi = OSGetArenaHi();

    arenaLo = OSInitAlloc(arenaLo, arenaHi, 1);
    OSSetArenaLo(arenaLo);

    arenaLo = OSRoundUpPtr(arenaLo, 0x20);
    arenaHi = OSRoundDownPtr(arenaHi, 0x20);

    OSSetCurrentHeap(OSCreateHeap(arenaLo, arenaHi));
    OSSetArenaLo(arenaLo = arenaHi);
}

void __sys_free(void* p) {
    if (__OSCurrHeap == -1) {
        InitDefaultHeap();
    }

    OSFreeToHeap(__OSCurrHeap, p);
}

// Runtime.PPCEABI.H __init_hardware fragment, converted from the tracked .s.
// Byte source: src/Runtime.PPCEABI.H/__init_hardware.s (.init 0x80003400-0x800034AC).
//
// __init_hardware and __flush_cache carry MSR and cache operations (mfmsr/
// mtmsr, dcbst/sync/icbi/isync) that plain C cannot express, so they stay
// register asm functions per the ptmf precedent. TRK_memset and TRK_memcpy
// are plain C shaped like __mem.c's memset/memcpy, whose DOL shapes are
// word-identical to these two apart from the bl target (o2dol: memset EXACT
// 48B at 0x8000540C, memcpy's forward branch EXACT 36B at 0x800054F4).

extern void __OSPSInit(void);
extern void __OSFPRInit(void);
extern void __OSCacheInit(void);
extern void TRK_fill_mem(void* dst, int val, unsigned long n);

__declspec(section ".init") asm void __init_hardware(...) {
    nofralloc
    mfmsr r0
    ori r0, r0, 0x2000
    mtmsr r0
    mflr r31
    bl __OSPSInit
    bl __OSFPRInit
    bl __OSCacheInit
    mtlr r31
    blr
}

__declspec(section ".init") asm void __flush_cache(...) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
lbl_80003438:
    dcbst r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge lbl_80003438
    isync
    blr
}

__declspec(section ".init") void* TRK_memset(void* dst, int val, unsigned long n) {
    TRK_fill_mem(dst, val, n);
    return dst;
}

__declspec(section ".init") void* TRK_memcpy(void* dst, const void* src, unsigned long n) {
    const unsigned char* s = (const unsigned char*)src - 1;
    unsigned char* d = (unsigned char*)dst - 1;
    n++;
    while (--n != 0)
        *++d = *++s;
    return dst;
}
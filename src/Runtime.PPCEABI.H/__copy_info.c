// Runtime.PPCEABI.H __copy_info: .init 0x80005544, converted from the tracked
// .s. _rom_copy_info (0x84, 11 entries) and _bss_init_info (0x20, 4 entries)
// are the copy tables __init_registers.s walks at boot (referenced via
// @ha/@l). The 24B after 0x800055E8 is alignment padding owning no object
// (DECISIONS row 183) and is not claimed here. Bytes transcribed 1:1 from
// the DOL via the tracked .s.

struct RomCopyInfo {
    void* src;
    void* dst;
    unsigned long len;
};

struct BssInitInfo {
    void* addr;
    unsigned long size;
};

__declspec(section ".init") const struct RomCopyInfo _rom_copy_info[11] = {
    { (void*)0x80003100, (void*)0x80003100, 0x000024E8 },
    { (void*)0x80005600, (void*)0x80005600, 0x00000040 },
    { (void*)0x80005640, (void*)0x80005640, 0x00000050 },
    { (void*)0x800056A0, (void*)0x800056A0, 0x002623DC },
    { (void*)0x80267A80, (void*)0x80267A80, 0x000000A8 },
    { (void*)0x80267B40, (void*)0x80267B40, 0x0000000C },
    { (void*)0x80267B60, (void*)0x80267B60, 0x0001B780 },
    { (void*)0x802832E0, (void*)0x802832E0, 0x00021EE0 },
    { (void*)0x80366DA0, (void*)0x80366DA0, 0x00000344 },
    { (void*)0x80368B60, (void*)0x80368B60, 0x00003898 },
    { (void*)0, (void*)0, 0 },
};

__declspec(section ".init") const struct BssInitInfo _bss_init_info[4] = {
    { (void*)0x802A51C0, 0x000C1BE0 },
    { (void*)0x80367100, 0x00001A48 },
    { (void*)0x8036C400, 0x00000134 },
    { (void*)0, 0 },
};

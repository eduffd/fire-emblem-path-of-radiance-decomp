// Runtime.PPCEABI.H __check_pad3 fragment, converted from the tracked .s to C.
// Byte source: src/Runtime.PPCEABI.H/__check_pad3.s (.init 0x80003100-0x80003154).
//
// Shapes follow the Metrowerks __start.c sibling (zeldaret/tp
// libs/dolphin/src/os/__start.c). Function names keep the existing symbol
// rows (dtk does not regenerate unchanged fragments); Debug_BBA_80368528 is
// owned by the .sbss auto fragment and referenced cross-object as the .s did.

extern void OSResetSystem(int reset, unsigned long resetCode, unsigned long quit);
__declspec(section ".sdata") extern unsigned char Debug_BBA_80368528; // home: .sbss auto fragment; sda21 resolves via r13

__declspec(section ".init") void __check_pad3_80003100(void) {
    if ((*(unsigned short*)0x800030E4 & 0xEEF) == 0xEEF) {
        OSResetSystem(0, 0, 0);
    }
}

__declspec(section ".init") void __set_debug_bba_80003140(void) {
    Debug_BBA_80368528 = 1;
}

__declspec(section ".init") unsigned char __get_debug_bba_8000314C(void) {
    return Debug_BBA_80368528;
}

/* MetroTRK/targsupp.c: four twi stubs transcribed as asm functions.
   __declspec(export) keeps every stub live (mwcc .comment force-active);
   the .text section alignment is raised to 16 post-compile so mwld emits
   the DOL's 12-byte alignment pad before 0x8022A4E0. */

__declspec(export) asm void TRKAccessFile(...) {
    nofralloc
    twi 31, r0, 0
    blr
}

__declspec(export) asm void TRKOpenFile(...) {
    nofralloc
    twi 31, r0, 0
    blr
}

__declspec(export) asm void TRKCloseFile(...) {
    nofralloc
    twi 31, r0, 0
    blr
}

__declspec(export) asm void TRKPositionFile(...) {
    nofralloc
    twi 31, r0, 0
    blr
}

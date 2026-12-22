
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

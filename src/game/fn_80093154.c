extern void fn_8001C4FC();

void fn_80093154(int a1, unsigned a2, int a3) {
    if ((unsigned char) a2 < 4)
        fn_8001C4FC(a1 + ((a2 & 0xff) * 8) + 0x1cc, a3);
    else
        fn_8001C4FC(a1 + (((a2 - 4) & 0xff) * 8) + 0x1ec, a3);
}

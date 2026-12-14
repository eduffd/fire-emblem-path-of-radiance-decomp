/* fn_8007AF00 (72B), carved from game/gutil_8007AE18.s, wave-2 lane d50-w2c.
   Plain entry-recycle fn on the lbl_80312040 pointer table (fn_8007B01C.c
   spelling): zero the 0x34 counter, copy the entry's 0x41 byte into 0x3c, then
   reset 0x44 to 0 while the counter is below the 0x40 limit and to 4 otherwise.
   The DOL branches on-true forward to the store-4 path with the store-0
   fallthrough carrying its own early blr, which is the `cond <` spelling. */

extern void* lbl_80312040[];

void fn_8007AF00(void* arg0) {
    unsigned char* e = (unsigned char*)lbl_80312040[*(int*)((char*)arg0 + 0x30)];
    *(int*)((char*)arg0 + 0x34) = 0;
    *(int*)((char*)arg0 + 0x3c) = e[0x41];
    if (*(int*)((char*)arg0 + 0x3c) < *(int*)((char*)arg0 + 0x40))
        *(int*)((char*)arg0 + 0x44) = 0;
    else
        *(int*)((char*)arg0 + 0x44) = 4;
}

/* fn_80079138 (96B, .text 0x80079138-0x80079198) carved from
   game/gutil_800790D4.s. The cleanup callback fn_800790D4 registers: read
   the stashed arg0 at 0x30, use its byte at 0x40 as an index into the
   lbl_80312040 pointer table, release the entry, then clear the slot. */

extern void* lbl_80312040[];

extern void DestroyProcInstance(void* arg0);

void fn_80079138(void* arg0) {
    unsigned char* q = *(unsigned char**)((unsigned char*)arg0 + 0x30);
    if (q != 0) {
        unsigned int idx = q[0x40];
        void* entry = lbl_80312040[idx];
        if (entry != 0) {
            DestroyProcInstance(entry);
        }
        lbl_80312040[idx] = 0;
    }
}
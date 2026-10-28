/* 8007D7F8_band.c - monster_8007C5E4 family dance siblings: .text
   0x8007D7F8-0x8007DAB4 (fn_8007D7F8 300B + fn_8007D924 100B + fn_8007D988
   300B, 700B) + .sdata2 0x80369470-0x80369478. The two dance fns share the
   4330000080000000 magic home: each (float)(7 - *(short*)(p + 6)) cast emits
   the compiler's TU-local 4330000080000000 pool literal (row-599 TU-local
   law), and the DOL keeps ONE copy at 0x80369470, so the row-843
   contiguous-absorption mechanism merges fn_8007D924 (already landed
   byte-exact, row 844) into this TU; the wave-7 pool-home surgery (DECISIONS
   row 877) made the pool claimable and repointed the 55 external readers to
   lbl_80369468@sda21+8. The shared float constants are externs (the DOL
   keeps single copies in .sdata2), so the TU's .sdata2 payload is exactly
   the 8B magic landing at claim start 0x80369470. */

extern const float lbl_80369418;
extern const float lbl_80369450;
extern const float lbl_80369458;
extern const float lbl_80369468;
extern const float lbl_8036946C;
extern const float lbl_80369478;
extern const float lbl_8036947C;

extern float fn_800067BC(int, float, float, float, float);
extern void fn_8000C188(void*);

void fn_8007D7F8(void* arg0) {
    char* p = *(char**)((char*)arg0 + 0x30);
    *(short*)(p + 6) -= 1;
    if (*(int*)(p + 0x20) == 1) {
        *(float*)(p + 0x14) = fn_800067BC(4, lbl_80369478, lbl_80369468, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    } else {
        *(float*)(p + 0x14) = fn_800067BC(4, lbl_8036947C, lbl_80369468, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    }
    *(float*)(p + 0x18) = lbl_80369458;
    *(char*)(p + 0xA) = fn_800067BC(4, lbl_80369418, lbl_8036946C, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    if (*(short*)(p + 6) <= 0) {
        fn_8000C188(arg0);
    }
}

void fn_8007D924(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);
    signed char* q = (signed char*)((char*)p + 9);
    if (*(int*)((char*)p + 0x20) == 1) {
        *q += 1;
        if (*q > 2) {
            *q = 0;
        }
    } else {
        *q -= 1;
        if (*q < 0) {
            *q = 2;
        }
    }
    *(unsigned short*)((char*)p + 6) = 7;
}

void fn_8007D988(void* arg0) {
    char* p = *(char**)((char*)arg0 + 0x30);
    *(short*)(p + 6) -= 1;
    if (*(int*)(p + 0x20) == 1) {
        *(float*)(p + 0x14) = fn_800067BC(4, lbl_80369468, lbl_8036947C, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    } else {
        *(float*)(p + 0x14) = fn_800067BC(4, lbl_80369468, lbl_80369478, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    }
    *(float*)(p + 0x18) = lbl_80369458;
    *(char*)(p + 0xA) = fn_800067BC(4, lbl_8036946C, lbl_80369418, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    if (*(short*)(p + 6) <= 0) {
        fn_8000C188(arg0);
    }
}

extern "C" {
/* game/monster_8011BB24.c: .text 0x8011BBA4-0x8011BD08 (0x164, 1 fn) plus the
   granted .sdata2 dance-magic home 0x8036A1F0-0x8036A1F8 (rows 1100/715/734
   recipe: this TU's private 0x4330000080000000 pool literal IS the home; the
   11 external lbl_8036A1F0 readers repointed to lbl_8036A1E8@sda21+8). */

struct B_base { int pad; };
struct B : B_base {
    virtual int v00(); virtual int v01(); virtual int v02(); virtual int v03();
    virtual int v04(); virtual int v05(); virtual int v06(); virtual int v07();
    virtual int v08(); virtual int v09(); virtual int v10(); virtual int v11();
    virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15();
    virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19();
    virtual int v20();
    virtual int m1();
    virtual int m2();
};

extern void fn_80176888(void* arg0, void* arg1, float arg2, float arg3);
extern unsigned char fn_801E3620(void* arg0);

extern char lbl_80274508[];
extern char lbl_80331FB8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;

int fn_8011BBA4(void* arg0, void* arg1, void* arg2) {
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        int res1 = ((B*)*(void**)((char*)arg1 + 0x3c))->m1();
        short v30 = *(short*)((char*)arg2 + 0x30);
        float d1 = (float)((short)res1 + v30);
        int res2 = ((B*)*(void**)((char*)arg1 + 0x3c))->m2();
        short v32 = *(short*)((char*)arg2 + 0x32);
        float d2 = (float)((short)res2 + v32);
        if (lbl_80330708[0x10] > 0x1f) {
            fn_80176888(lbl_80274508 + 0x398, arg1, d1, d2);
        } else {
            if ((lbl_80367110 & 0x10) == 0) {
                if (fn_801E3620(lbl_80331FB8) == 0) {
                    fn_80176888(lbl_80274508 + 0x3ad, arg1, d1, d2);
                }
            }
        }
        return 0;
    }
    lbl_802EF4C8[8] = 0x87;
    return 5;
}

}

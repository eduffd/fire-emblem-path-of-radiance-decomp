#include "thpmovie.h"

#pragma pack(1)
typedef struct Row9 {
    u8 y;
    u32 w1;
    u32 w2;
} Row9;
#pragma pack()

extern u8 lbl_8035D318[8][16][0x86];
extern Row9 lbl_80361618[8][16];

void fn_8025EF0C(u8 bank, u8 slot, u8 val)
{
    u16 v;
    u32 i;
    u8 x;
    u32 w;
    u32 w2;

    v = lbl_8035D318[bank][slot][0x64] | (lbl_8035D318[bank][slot][0x65] << 8);

    switch (v) {
    case 0:
        x = (val > 0x18) ? 0x18 : val;
        lbl_80361618[bank][slot].y = x;
        for (i = 0; i < lbl_8034C110[0x210]; i++) {
            u8* rec = lbl_803689A8 + i * 0x458;
            if (bank == rec[0x122] && slot == rec[0x121]) {
                rec[0x1DB] = x;
                lbl_803689A8[i * 0x458 + 0x1DA] = x;
            }
        }
        break;
    case 0x7F7D:
        w = (lbl_80361618[bank][slot].w1 & 0x1FF) | (val << 9);
        lbl_80361618[bank][slot].w1 = w;
        for (i = 0; i < lbl_8034C110[0x210]; i++) {
            u8* rec = lbl_803689A8 + i * 0x458;
            if (bank == rec[0x122] && slot == rec[0x121]) {
                *(u32*)(rec + 0x1E0) = w;
            }
        }
        break;
    case 0x7F7E:
        w2 = (lbl_80361618[bank][slot].w2 & 0x1FF) | (val << 9);
        lbl_80361618[bank][slot].w2 = w2;
        for (i = 0; i < lbl_8034C110[0x210]; i++) {
            u8* rec = lbl_803689A8 + i * 0x458;
            if (bank == rec[0x122] && slot == rec[0x121]) {
                *(u32*)(rec + 0x1E4) = w2;
            }
        }
        break;
    default:
        break;
    }
}

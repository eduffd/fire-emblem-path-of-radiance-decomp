#include "thpmovie.h"

extern u8 lbl_8035D318[8][16][0x86];
extern u8 lbl_80361A98[64][0x86];

u16 fn_8025FC64(u8 a, u8 b, u8 c)
{
    u32 i;

    if (b != 0xFF) {
        if (c != 0xFF) {
            if (a < 0x40) {
                i = a & 0x1F;
                return (lbl_8035D318[c][b][i] << 7) | lbl_8035D318[c][b][i + 0x20];
            } else if (a < 0x46) {
                return (lbl_8035D318[c][b][a] < 0x40) ? 0 : 0x3FFF;
            } else if (a >= 0x60 && a < 0x66) {
                return 0;
            } else if (a == 0x80 || a == 0x81) {
                i = a & 0xFE;
                return (lbl_8035D318[c][b][i] << 7) | lbl_8035D318[c][b][i + 1];
            } else if (a == 0x84 || a == 0x85) {
                i = a & 0xFE;
                return (lbl_8035D318[c][b][i] << 7) | lbl_8035D318[c][b][i + 1];
            } else {
                return lbl_8035D318[c][b][a] << 7;
            }
        }
        if (a < 0x40) {
            return (lbl_80361A98[b][a & 0x1F] << 7) | lbl_80361A98[b][(a & 0x1F) + 0x20];
        } else if (a < 0x46) {
            return (lbl_80361A98[b][a] < 0x40) ? 0 : 0x3FFF;
        } else if (a >= 0x60 && a < 0x66) {
            return 0;
        } else if (a == 0x80 || a == 0x81) {
            return (lbl_80361A98[b][a & 0xFE] << 7) | lbl_80361A98[b][(a & 0xFE) + 1];
        } else if (a == 0x84 || a == 0x85) {
            return (lbl_80361A98[b][a & 0xFE] << 7) | lbl_80361A98[b][(a & 0xFE) + 1];
        } else {
            return lbl_80361A98[b][a] << 7;
        }
    }
    return 0;
}

typedef unsigned long u32;
typedef unsigned char u8;

extern unsigned char lbl_80276F00[0x138];
extern void* lbl_80367B00;
extern int lbl_80367B04;
extern signed char lbl_80367B08;
extern unsigned char lbl_80367B09;
extern unsigned char lbl_80367B0A;
extern unsigned char lbl_80367B0D;
extern unsigned char lbl_80367B0E;
extern void* lbl_80367B44;

extern void fn_800C426C(void*);
extern void* fn_800C42AC(int);
extern unsigned char* fn_8003FCCC(void*);
extern void BuildMenuItems(void*, void*, int);

#define NEXT(rec) ((rec)[0x4] == 0 ? (u8*)0 : (rec) + (rec)[0x4])

unsigned char* fn_8014A6FC(void) {
    return &lbl_80276F00[0xec];
}

int fn_8014A70C(int a0, void* param) {
    u8* rec;
    int off;
    int i;

    lbl_80367B08 = 0;
    fn_800C426C(lbl_80367B00);
    lbl_80367B00 = 0;
    lbl_80367B00 = fn_800C42AC(0x1800);
    off = 0;
    for (i = 0; i < 0xC0; i++) {
        *(u32*)((char*)lbl_80367B00 + off + 0x00) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x04) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x08) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x0c) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x10) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x14) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x18) = 0;
        *(u32*)((char*)lbl_80367B00 + off + 0x1c) = 0;
        off += 0x20;
    }
    lbl_80367B04 = 0;
    rec = fn_8003FCCC(&lbl_80276F00[0x6b]);
    while (NEXT(rec) != (u8*)0) {
        if (lbl_80367B08 == 0) {
            if (rec[5] & 0x4) {
                goto do_collect;
            }
            goto next_rec;
        } else {
            if (rec[5] & 0x4) {
                goto next_rec;
            }
        }
do_collect:
        ((u32*)lbl_80367B00)[lbl_80367B04++] = *(u32*)rec;
next_rec:
        rec = NEXT(rec);
    }
    lbl_80367B0D = lbl_80367B08 == 0 ? lbl_80367B09 : lbl_80367B0A;
    lbl_80367B0E = (lbl_80367B04 + 0x17) / 24;
    BuildMenuItems(&lbl_80367B44, param, 0);
    return 0;
}

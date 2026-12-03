/*
  Conversion of the head band of game/monster_800AEB90.s
  (.text 0x800AEB90-0x800AECC0, fn_800AEB90, 304B).
  Monster-side battle unit: flushes the incoming byte buffer through
  DCFlushRange, widens it to big-endian halfwords at +0x458, then copies
  every other sample into the 4x0x800 ring at +0x6dc, advancing the
  +0x26dc count (wrapping at 0x400) and the +0x44c head (wrapping at 4).
*/

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

extern u8 lbl_80317338[];

extern void DCFlushRange(void*, unsigned int);

#define W ((char*)lbl_80317338)

void fn_800AEB90(void) {
    u8* work;
    int size;
    u8* src;
    u16* dst;
    u16* rd;
    int i;
    u32 count;

    if (*(u32*)(W + 0x6d8) != 0) {
        (*(void (**)(void))(W + 0x6d8))();
    }
    work = lbl_80317338;
    DCFlushRange(*(void**)(work + 0x450), *(u32*)(work + 0x454));

    src = *(u8**)(work + 0x450);
    size = *(u32*)(work + 0x454);
    dst = rd = (u16*)(W + 0x458);
    while (size != 0) {
        *dst = (u16)(src[0] << 8 | src[1]);
        dst += 1;
        src += 2;
        size -= 2;
    }

    i = *(u32*)(work + 0x454) >> 1;
    dst = (u16*)(W + (*(u16*)(W + 0x44c) << 11)) + 0x36e;
    dst += *(u32*)(W + 0x26dc);
    while (i != 0) {
        *dst = *(s16*)rd;
        rd += 2;
        dst += 1;
        count = *(u32*)(W + 0x26dc) + 1;
        *(u32*)(W + 0x26dc) = count;
        if (count >= 0x400) {
            *(u32*)(W + 0x26dc) = 0;
            *(u16*)(W + 0x44c) += 1;
            if (*(u16*)(W + 0x44c) >= 4) {
                *(u16*)(W + 0x44c) = 0;
            }
            dst = (u16*)(W + (*(u16*)(W + 0x44c) << 11) + 0x6dc);
        }
        i -= 2;
    }
}

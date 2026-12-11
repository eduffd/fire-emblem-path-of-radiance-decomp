typedef unsigned int u32;
typedef int s32;
typedef struct {
    unsigned char pad[0x48];
    u32 f48;
    unsigned char pad2[0x24];
    u32 magic1;
    u32 magic2;
} Card;

int band_b1(Card *card) {
    u32 f48 = card->f48;
    return ~f48 & -(s32)(f48 > 0x100000);
}
int band_b2(Card *card) {
    u32 f48 = card->f48;
    return f48 & ~(-(s32)(f48 > 0x100000));
}
int band_b3(Card *card) {
    u32 f48 = card->f48;
    return f48 & -(s32)(f48 <= 0x100000);
}
int band_b4(Card *card) {
    u32 f48 = card->f48;
    return (f48 <= 0x100000) ? f48 : 0;
}
int band_b5(Card *card) {
    u32 f48 = card->f48;
    return -(s32)(f48 > 0x100000) & f48;
}
int band_b6(Card *card) {
    u32 f48 = card->f48;
    return f48 <= 0x100000;
}
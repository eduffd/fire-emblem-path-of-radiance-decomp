typedef struct {
    unsigned char pad[0x48];
    void *tex;
} T48;

typedef struct {
    unsigned char pad[0x32];
    unsigned short f32;
    unsigned short f34;
    unsigned short f36;
} T674EC;

extern T674EC *lbl_803674EC;

extern void GXSetTexCopySrc(int left, int top, int wd, int ht);
extern void GXSetTexCopyDst(int wd, int ht, int fmt, int scale);
extern void GXCopyTex(void *dest, int clear);
extern void GXPixModeSync(void);
extern void GXInvalidateTexAll(void);

void fn_800898E4(void *arg)
{
    T48 *p;
    p = *(T48 **)((char *)arg + 0x54);
    GXSetTexCopySrc(0, 0, 0x260, 0x1c0);
    GXSetTexCopyDst(0x260, 0x1c0, 4, 0);
    GXCopyTex(p->tex, 0);
    GXPixModeSync();
    GXInvalidateTexAll();
}

int fn_80089948(void)
{
    if (lbl_803674EC->f32 == 1 || lbl_803674EC->f32 == 3) {
        return 1;
    }
    return 0;
}

void fn_80089970(void)
{
    lbl_803674EC->f32 = 0;
}

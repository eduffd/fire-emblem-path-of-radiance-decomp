extern void* fn_800AA794(void);
extern int fn_80104338(void*, unsigned char);
extern void fn_801042A8(void*, unsigned char, int);

extern void* lbl_80367240;
extern unsigned char lbl_8026D838[];

struct S16 { int w[16]; };
struct W { unsigned char pad[0x1a4]; int arr[16]; };

int fn_800A2A7C(void* arg0, void* arg1, void* arg2) {
    struct W* work = (struct W*)fn_800AA794();
    int b = *(unsigned char*)((char*)arg2 + 0x3a);
    int r = fn_80104338(work->arr, b);
    int v = *(int*)((char*)lbl_80367240 + 0xc);
    if (v & 0x1000001) {
        if (r != 0) {
            r--;
        }
    }
    if (v & 0x2000002) {
        struct S16 tbl = *(struct S16*)lbl_8026D838;
        r++;
        if (r > tbl.w[b]) {
            r = tbl.w[b];
        }
    }
    fn_801042A8(work->arr, b, r);
    return 0;
}

/* fn_8011DB48 (364B, .text 0x8011DB48-0x8011DCB4) from game/monster_8011D484.s. */

typedef struct {
    int pad[13];
    void* arr[5];
} TBlk;

extern int lbl_80367A5C;
extern char lbl_8028FE50[];

extern void* fn_8000C0C0(void* arg0);
extern void* fn_80109180(void* arg0, void* arg1);
extern void fn_80109C80(void* arg0, int arg1);
extern void* fn_80122998(void* arg0);
extern void* fn_80122CE0(void* arg0);
extern void fn_80122DEC(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80122DFC(void* arg0, unsigned char arg1);
extern void fn_80122E04(void* arg0, unsigned char arg1, unsigned char arg2);
extern void fn_80122E10(void* arg0, short arg1);
extern void fn_80122E18(void* arg0, unsigned char arg1);
extern void fn_80122E20(void* arg0, unsigned char arg1);
extern void fn_80122E28(void* arg0, short arg1, short arg2);
extern void fn_80122E34(void* arg0, int arg1);

void fn_8011DB48(void* arg0) {
    int i;
    void* node;
    TBlk* tbl;

    tbl = fn_8000C0C0(lbl_8028FE50);
    node = 0;
    for (i = 0; i < 4; i++) {
        if (tbl->arr[i] != 0) {
            continue;
        }
        tbl->arr[i] = fn_80122998(tbl);
        node = fn_80122CE0(tbl->arr[i]);
        tbl->arr[4] = tbl->arr[i];
        break;
    }

    fn_80122E34(node, *(int*)((char*)arg0 + 0x8));
    fn_80122E28(node, *(short*)((char*)arg0 + 0x14), *(short*)((char*)arg0 + 0x16));
    fn_80122E10(node, *(short*)((char*)arg0 + 0x1c));
    fn_80122E04(node, *(unsigned char*)((char*)arg0 + 0x1e), *(unsigned char*)((char*)arg0 + 0x1f));
    fn_80122E20(node, *(unsigned char*)((char*)arg0 + 0x20));
    fn_80122E18(node, *(unsigned char*)((char*)arg0 + 0x21));
    fn_80122DFC(node, *(unsigned char*)((char*)arg0 + 0x22));
    *(unsigned char*)((char*)node + 0x6a) = *(unsigned char*)((char*)arg0 + 0x23);
    fn_80122DEC(node, *(int*)((char*)arg0 + 0x10), *(short*)((char*)arg0 + 0x18), *(short*)((char*)arg0 + 0x1a));
    *(unsigned char*)((char*)node + 0x6b) = *(unsigned char*)((char*)arg0 + 0x25);
    lbl_80367A5C = *(int*)((char*)arg0 + 0xc);
    *(unsigned char*)((char*)tbl + 0x63) =
        (unsigned int)(-*(unsigned char*)((char*)arg0 + 0x24) | *(unsigned char*)((char*)arg0 + 0x24)) >> 31;
    if (*(unsigned char*)((char*)arg0 + 0x24) == 0) {
        if (*(void**)((char*)arg0 + 0xc) != 0) {
            fn_80109C80(fn_80109180(*(void**)((char*)arg0 + 0xc), tbl),
                        (unsigned char)(*(short*)((char*)tbl + 0x68)));
        }
    }
}
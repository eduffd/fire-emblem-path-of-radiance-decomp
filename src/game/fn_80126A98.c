/* fn_80126A98 (156B, .text 0x80126A98-0x80126B34) from game/monster_8012688C.s. */

typedef struct {
    unsigned char f0 : 1;
    unsigned char f1 : 1;
    unsigned char f2 : 1;
    unsigned char f3 : 1;
    unsigned char f4 : 1;
    unsigned char f5 : 1;
    unsigned char g : 1;
    unsigned char h : 1;
} TF;

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern char lbl_80275048[];

extern void fn_8011D79C(char* arg0);
extern void fn_8011D650(void);
extern void fn_8000C188(void* arg0);

void fn_80126A98(void* arg0) {
    int v;

    v = lbl_802EF4C8[0x8];
    switch (v) {
    case 0x81:
        ((TF*)((char*)lbl_80330708 + 0x9d))->g |= v == 0x80;
        fn_8011D79C(lbl_80275048 + 0x42a);
        break;
    case 0x80:
        ((TF*)((char*)lbl_80330708 + 0x9d))->g |= v == 0x80;
        fn_8011D650();
        break;
    default:
        break;
    }
    fn_8000C188(arg0);
}
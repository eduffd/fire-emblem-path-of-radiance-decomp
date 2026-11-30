/* fn_800AEA74 (284B, .text 0x800AEA74-0x800AEB90) from game/monster_800AD24C.s.
 * Recipe: DECISIONS rows 1228/1230/1243 (volatile-ordered CSE at the
 * fn_80009D74 site, reversed block assignments, 8 scalar u32 locals). */

extern volatile float lbl_80369C7C;
extern float lbl_80369C94;
extern float lbl_80369C98;
extern float lbl_80369C9C;
extern float lbl_80369CA0;
extern float lbl_80369CA4;
extern unsigned int lbl_80369C68;
extern unsigned int lbl_80369C6C;
extern unsigned int lbl_80369C70;
extern unsigned int lbl_80369C74;
extern unsigned int lbl_8036C488;
extern unsigned int lbl_8036C48C;
extern unsigned int lbl_8036C490;
extern unsigned int lbl_8036C494;

extern void fn_8000A258(void);
extern void fn_80009D74(float arg0, float arg1, float arg2, float arg3);
extern void fn_8000A174(int arg0, int arg1);
extern void fn_80009B8C(unsigned char arg0);
extern void fn_8000A248(void);
extern void fn_80007898(int arg0);
extern void fn_80007870(float arg0);
extern void fn_800077D8(float arg0, float arg1, float arg2, float arg3);
extern void fn_800075D8(void);
extern void fn_800072B0(void* arg0, void* arg1, void* arg2, void* arg3);
extern void fn_80007884(void);
extern void fn_80009B28(void);

void fn_800AEA74(void* arg0) {
    unsigned int v;
    float t1;
    float t2;
    float t3;
    float t4;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int f;
    unsigned int g;
    unsigned int h;
    v = *(unsigned int*)((char*)arg0 + 0x34);
    fn_8000A258();
    t1 = lbl_80369C7C;
    t2 = t1;
    t3 = lbl_80369C94;
    t4 = t3;
    fn_80009D74(t1, t2, t3, t4);
    fn_8000A174(0, 0x12);
    fn_80009B8C((unsigned char)v);
    fn_8000A248();
    fn_80007898(3);
    fn_80007870(lbl_80369C94);
    fn_800077D8(lbl_80369C7C, lbl_80369C98, lbl_80369C9C, lbl_80369CA0);
    fn_800075D8();
    d = lbl_80369C6C;
    c = lbl_80369C68;
    b = lbl_8036C48C;
    a = lbl_8036C488;
    fn_800072B0(&a, &b, &c, &d);
    fn_80007884();
    fn_80007898(3);
    fn_80007870(lbl_80369C94);
    fn_800077D8(lbl_80369C7C, lbl_80369CA4, lbl_80369C9C, lbl_80369CA0);
    fn_800075D8();
    h = lbl_8036C494;
    g = lbl_8036C490;
    f = lbl_80369C74;
    e = lbl_80369C70;
    fn_800072B0(&e, &f, &g, &h);
    fn_80007884();
    fn_80009B28();
}

/* Band of game/monster_8017762C.s: .text 0x8017A238-0x8017A600. */

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    void* fC;
    void* f10;
} W;

extern void OperatorDelete(void* arg0);
extern void* fn_801FFD74(int arg0, void* arg1);
extern void* fn_801FFD5C(void* arg0, int arg1, void* arg2, void* arg3);
extern void* fn_801FFD6C(void* arg0);
extern void* memset(void* arg0, int arg1, int arg2);
extern void* memcpy(void* arg0, void* arg1, int arg2);
extern char* strcpy(char* arg0, const char* arg1);

extern unsigned char lbl_80294CB8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80295160[];
extern unsigned char lbl_802951B8[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80278778[];

/* Band of game/monster_8017762C.s: .text 0x8017A38C-0x8017A600. */

void fn_8017A38C(W* arg0, unsigned char* arg1) {
    *arg0->f4++ = arg1[0];
    *arg0->f4++ = arg1[1];
    *arg0->f4++ = arg1[2];
    *arg0->f4++ = arg1[3];
}

void fn_8017A3E0(W* arg0, int arg1, int arg2) {
    memset(arg0->f4, (unsigned char)arg2, arg1);
    arg0->f4 += arg1;
}

void fn_8017A430(W* arg0, int arg1, void* arg2) {
    memcpy(arg0->f4, arg2, arg1);
    arg0->f4 += arg1;
}

void fn_8017A480(W* arg0, int arg1, char* arg2) {
    strcpy((char*)arg0->f4, arg2);
    arg0->f4 += arg1;
}

void fn_8017A4CC(W* arg0, int arg1, unsigned long long arg2) {
    *arg0->f4++ = arg2 >> 56;
    *arg0->f4++ = arg2 >> 48;
    *arg0->f4++ = arg2 >> 40;
    *arg0->f4++ = arg2 >> 32;
    *arg0->f4++ = arg2 >> 24;
    *arg0->f4++ = arg2 >> 16;
    *arg0->f4++ = arg2 >> 8;
    *arg0->f4++ = arg2;
}

void fn_8017A574(W* arg0, unsigned int arg1) {
    *arg0->f4++ = arg1 >> 24;
    *arg0->f4++ = arg1 >> 16;
    *arg0->f4++ = arg1 >> 8;
    *arg0->f4++ = arg1;
}

void fn_8017A5C4(W* arg0, unsigned int arg1) {
    *arg0->f4++ = arg1 >> 8;
    *arg0->f4++ = arg1;
}

void fn_8017A5EC(W* arg0, unsigned int arg1) {
    *arg0->f4++ = arg1;
}

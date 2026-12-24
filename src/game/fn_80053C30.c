extern char lbl_80285990[];

typedef struct {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} Color;

extern Color lbl_80369080;
extern const float lbl_80369084;
extern const float lbl_80369088;
extern const float lbl_8036908C;

extern void* CreateProcInstance(void*, int);
extern void* HeapAlloc(void*);
extern void* FindNamedEntry(void*);

typedef struct BtlAnmSub BtlAnmSub;

struct BtlAnmSub {
    unsigned short unk00;
    unsigned char unk02;
    signed char unk03;
    signed char unk04;
    unsigned char unk05;
    unsigned char pad06[2];
    unsigned int flags;
    float unk0C;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    void* unk2C;
    void* unk30;
    void* unk34;
    unsigned char unk38;
    unsigned char unk39;
    unsigned char unk3A;
    unsigned char unk3B;
    void* unk3C;
    void* unk40;
    void* unk44;
    void* unk48;
    void* unk4C;
    void* unk50;
    void* unk54;
    void* unk58;
    void* unk5C;
};

typedef struct {
    unsigned char pad[0x30];
    BtlAnmSub* sub;
} BtlAnmObj;

#define SUB(obj) (*(BtlAnmSub**)((char*)(obj) + 0x30))

void* fn_80053C30(void* arg, unsigned int type) {
    BtlAnmObj* obj;
    BtlAnmSub* sub;
    Color color;

    if (type == 0) {
        type = 4;
    }
    obj = CreateProcInstance(lbl_80285990, type);
    obj->sub = HeapAlloc((void*)0x60);
    sub = obj->sub;
    sub->unk0C = lbl_80369084;
    sub->unk10 = lbl_80369084;
    sub->unk14 = lbl_80369084;
    sub->unk00 = 0;
    sub->unk03 = -1;
    sub->unk04 = -1;
    sub->unk30 = 0;
    sub->unk34 = 0;
    sub->unk3C = 0;
    sub->unk40 = 0;
    sub->unk44 = 0;
    sub->flags = 0;
    sub->unk5C = 0;
    sub->unk48 = 0;
    color = lbl_80369080;
    sub->unk38 = color.r;
    sub->unk39 = color.g;
    sub->unk3A = color.b;
    sub->unk3B = color.a;
    sub->unk2C = FindNamedEntry(arg);
    sub->unk20 = lbl_80369084;
    sub->unk24 = lbl_80369084;
    sub->unk28 = lbl_80369084;
    sub->unk1C = lbl_80369088;
    sub->unk18 = lbl_8036908C;
    sub->unk05 = 3;
    sub->unk4C = 0;
    sub->unk50 = 0;
    sub->unk54 = 0;
    sub->unk58 = 0;
    SUB(obj)->flags |= 0x08000000;
    if ((*(unsigned char*)((char*)SUB(obj)->unk2C + 4) & 0xC) == 4U) {
        SUB(obj)->flags |= 0x20000000;
    }
    return obj;
}

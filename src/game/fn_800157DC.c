typedef struct Node {
    unsigned char pad[0x180];
    unsigned int field180;
    unsigned int field184;
    unsigned char pad2[0x1A0 - 0x188];
    unsigned int field1A0;
} Node;
typedef struct Head {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Head;
extern void fn_8003B6C4(void*, void*);

void fn_800157DC(void* pa, void* pb) {
    Node* b;
    Node* n;
    Head* a;
    int t;
    b = (Node*)pb;
    a = (Head*)pa;
    fn_8003B6C4(b, a);
    t = a->field008;
    switch (t) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        b->field1A0 &= ~0x18;
        break;
    case 5:
        b->field1A0 |= 0x18;
        b->field1A0 &= ~0x8;
        break;
    case 6:
        b->field1A0 |= 8;
        break;
    default:
    case 7:
        break;
    }
    if (a->field000 == 0) {
        a->field000 = (unsigned int)b;
        a->field004 = (unsigned int)b;
    } else {
        Node* n = (Node*)(unsigned int)a->field000;
        n->field180 = (unsigned int)b;
        b->field184 = (unsigned int)n;
        a->field000 = (unsigned int)b;
    }
}

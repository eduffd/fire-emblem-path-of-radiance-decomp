typedef struct Rec {
    void* field00;
    void* field04;
    unsigned int field08;
} Rec;

extern Rec lbl_802CA264[8];
extern void* fn_80037710(void*);

void* fn_80016A9C(int idx) {
    void* v;
    v = lbl_802CA264[idx].field00;
    if (v != 0) {
        return fn_80037710(v);
    }
    return 0;
}

typedef struct Node {
    struct Node* left;
    struct Node* right;
    unsigned int parent : 31;
    unsigned int color : 1;
} Node;

extern void fn_800D6E0C(Node* x, Node** rootp);
extern void fn_800D6E8C(Node* x, Node** rootp);

void fn_800D6C1C(Node* x, Node* root) {
    Node* y;
    Node* g;
    Node* w;
    x->color = 1;
    while (x != root && ((y = (Node*)x->parent)->color == 1)) {
        g = (Node*)y->parent;
        if (y == g->left) {
            w = g->right;
            if (w != 0 && w->color == 1) {
                y->color = 0;
                w->color = 0;
                ((Node*)((Node*)x->parent)->parent)->color = 1;
                x = (Node*)((Node*)x->parent)->parent;
            } else {
                if (x == y->right) {
                    x = y;
                    fn_800D6E8C(x, &root);
                }
                ((Node*)x->parent)->color = 0;
                ((Node*)((Node*)x->parent)->parent)->color = 1;
                fn_800D6E0C((Node*)((Node*)x->parent)->parent, &root);
            }
        } else {
            w = g->left;
            if (w != 0 && w->color == 1) {
                y->color = 0;
                w->color = 0;
                ((Node*)((Node*)x->parent)->parent)->color = 1;
                x = (Node*)((Node*)x->parent)->parent;
            } else {
                if (x == y->left) {
                    x = y;
                    fn_800D6E0C(x, &root);
                }
                ((Node*)x->parent)->color = 0;
                ((Node*)((Node*)x->parent)->parent)->color = 1;
                fn_800D6E8C((Node*)((Node*)x->parent)->parent, &root);
            }
        }
    }
    root->color = 0;
}

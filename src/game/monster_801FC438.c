typedef struct Node {
    struct Node* left;
    struct Node* right;
    void* parent;
    unsigned short key;
} Node;

typedef struct Tree {
    unsigned int count;
    Node* root;
    Node* last;
    unsigned int flags;
} Tree;

typedef struct Result {
    Node* node;
    unsigned char flag;
} Result;

extern Node* fn_801FC518(Tree* tree, Node* parent, int left, int update, unsigned short* key);
extern unsigned char lbl_80366F08;
extern unsigned char lbl_80366F09;

void fn_801FC43C(Result* out, Tree* tree, unsigned short* key) {
    Node* found;
    Node* parent;
    Node* node;
    int left;
    int update;

    parent = (Node*)&tree->root;
    found = 0;
    update = 1;
    left = 1;
    node = tree->root;
    {
        unsigned short keyval;
        keyval = *key;
        while (node != 0) {
            parent = node;
            if (keyval < node->key) {
                node = node->left;
                left = 1;
            } else {
                found = node;
                node = node->right;
                left = 0;
                update = 0;
            }
        }
    }
    if (found == 0 || found->key < *(unsigned short*)((char*)key + 0)) {
        out->node = fn_801FC518(tree, parent, left, update, key);
        out->flag = lbl_80366F08;
    } else {
        out->node = found;
        out->flag = lbl_80366F09;
    }
}

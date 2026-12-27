#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;
void mirror(Node *root) {
    if (!root) return;
    Node *temp=root->left;
    root->left=root->right;
    root->right=temp;
    mirror(root->left);
    mirror(root->right);
}
void freeTree(Node *root) {
    if (!root) return;
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}
Node *removeSubtrees(Node *root, int x) {
    if (!root) return NULL;
    if (root->data==x) {
        freeTree(root);
        return NULL;
    }
    root->left=removeSubtrees(root->left,x);
    root->right=removeSubtrees(root->right,x);
    return root;
}
Node *make(int x,Node *l,Node *r) {
    Node *p=malloc(sizeof *p);
    if (!p) exit(1);
    *p=(Node){x,l,r};
    return p;
}
void inorder(Node *p) {
    if (!p) return;
    inorder(p->left);
    putchar(p->data);
    inorder(p->right);
}
int main(void) {
    Node *root=make('B',make('A',NULL,NULL),make('D',make('C',NULL,NULL),NULL));
    inorder(root); puts("");
    mirror(root);
    inorder(root); puts("");
    mirror(root);
    root=removeSubtrees(root,'D');
    inorder(root); puts("");
    freeTree(root);
}


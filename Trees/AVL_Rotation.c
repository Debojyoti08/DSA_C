#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int key;
    struct Node *left;
    struct Node *right;
    int height;
};

int max(int a, int b)
{
    if (a > b)
        return a;
    return b;
}
int getheight(struct Node * node)
{
    if (node == NULL)
        return 0;
    return node->height;
}

struct Node * createnode(int key)
{
    struct Node *new = (struct Node *)malloc(sizeof(struct Node));
    new->key = key;
    new->left = NULL;
    new->right = NULL;
    new->height = 1;
    return new;
}

int getbalancefactor(struct Node *node)
{
    if (node == NULL)
        return 0;
    return getheight(node->left) - getheight(node->right);
}

struct Node * rightrotate(struct Node *y)
{
    struct Node *x = y->left;
    struct Node *T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = max(getheight(y->left), getheight(y->right)) + 1;
    x->height = max(getheight(x->left), getheight(x->right)) + 1;
    return x;
}

struct Node * leftrotate(struct Node *x)
{
    struct Node *y = x->left;
    struct Node *T2 = y->left;
    x->right = T2;
    y->left = x;
    y->height = max(getheight(y->left), getheight(y->right)) + 1;
    x->height = max(getheight(x->left), getheight(x->right)) + 1;
    return x;
}

struct Node * insert(struct Node *node, int key)
{
    if (node == NULL)
        return createnode(key);
    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    return node;

    node->height = 1 + max(getheight(node->left), getheight(node->left));
    int bf = getbalancefactor(node);

    //Left-Left case
    //Right-Right case
    //Right-Left case
    //Left-Right case

    if (bf > 1 && key < node->left->key) {
        return rightrotate(node);
    }
    if (bf < -1 && key > node->right->key){
        return leftrotate(node);
    }
    if (bf > 1 && key > node->left->key) {
        node->left = leftrotate(node->left);
        return rightrotate(node);
    }
    if (bf < -1 && key < node->right->key) {
        node->right = rightrotate(node);
        return leftrotate(node);
    }
    return node;
}

struct Node * inorder(struct Node * root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->key);
        inorder(root->right);
    }
}

int main()
{
    struct Node *root = NULL;
    root = insert(root, 45);
    root = insert(root, 4);
    root = insert(root, 5);
    root = insert(root, 8);
    root = insert(root, 9);
    inorder(root);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

void postorder(struct Node * root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d \n", root->data);
    }
}

struct Node * createNode(int data)
{
    struct Node *n;
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}
int main()
{
    struct Node *p = createNode(4);
    struct Node *p1 = createNode(1);
    struct Node *p2 = createNode(5);
    struct Node *p3 = createNode(2);
    struct Node *p4 = createNode(6);
    p->left = p1;
    p->right = p4;
    p1->left = p2;
    p1->right = p3;

    postorder(p);
    return 0;
}
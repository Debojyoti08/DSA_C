#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node * createNode(int data)
{
    struct Node *n;
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

struct Node * inorder(struct Node * root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

struct Node * inOrderPredecessor(struct Node *root)
{
    root = root->left;
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root;
}
struct Node * deletenode(struct Node *root, int val)
{
    struct Node *pre;
    if (root == NULL)
    {
        return NULL;
    }

    if (root->left == NULL && root->right == NULL)
    {
        free(root);
        return NULL;
    }
    //Search for the element
    if (val < root->data)
    {
        root->left = deletenode(root->left, val);
    }
    else if (val > root->data)
    {
        root->right = deletenode(root->right, val);
    }
    //Now to delete when the node is found
    else
    {
        pre = inOrderPredecessor(root);
        root->data = pre->data;
        root->left = deletenode(root->left, pre->data);
    }
    return root;
}

int main()
{
    struct Node *p = createNode(5);
    struct Node *p1 = createNode(2);
    struct Node *p2 = createNode(6);
    struct Node *p3 = createNode(1);
    struct Node *p4 = createNode(4);
    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    inorder(p);
    printf("\n");
    deletenode(p, 5);
    printf("Data is: %d", p->data);
    printf("\n");
    inorder(p);

    return 0;
}
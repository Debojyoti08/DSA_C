#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node * create(int data)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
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
        printf("%d \n", root->data);
        inorder(root->right);
    }
}

struct Node * search(struct Node *root, int val)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == val)
    {
        return root;
    }
    else if (val < root->data)
    {
        return search(root->left, val);
    }
    else
    {
        return search(root->right, val);
    }
}

int main()
{
    struct Node *p = create(50);
    struct Node *p1 = create(40);
    struct Node *p2 = create(20);
    struct Node *p3 = create(45);
    struct Node *p4 = create(60);
    struct Node *p5 = create(55);
    struct Node *p6 = create(70);

    p->left = p1;
    p->right = p4;
    p1->left = p2;
    p1->right = p3;
    p4->left = p5;
    p4->right = p6;

    inorder(p);
    int val;
    printf("Enter data you want to search: ");
    scanf("%d", &val);

    struct Node *key = search(p, val);
    if (key != NULL)
    {
        printf("ELement found");
    }
    else {
        printf("Element not found");
    }
    return 0;
}
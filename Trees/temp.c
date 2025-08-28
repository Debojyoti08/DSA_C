#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *root = NULL;

struct Node *createnode(int val)
{
    struct Node *n;
    n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    n->left = NULL;
    n->right = NULL;
    return n;
}

struct Node *insert(int val)
{
    struct Node *n;
    struct Node *temp = root;
    struct Node *prev = NULL;
    n = createnode(val);
    if (root == NULL)
    {
        root = n;
        printf("Node was inserted. \n");
    }
    else
    {
        while (temp != NULL)
        {
            prev = temp;
            if (val > temp->data)
            {
                temp = temp->right;
            }
            else
            {
                temp = temp->left;
            }
        }
        if (val > prev->data)
        {
            prev->right = n;
        }
        else
        {
            prev->left = n;
        }
        printf("Node with data was inserted. \n");
    }
    return root;
}

void inorder(struct Node *node)
{
    if (node != NULL)
    {
        inorder(node->left);
        printf("%d ", node->data);
        inorder(node->right);
    }
}

void preorder(struct Node *node)
{
    if (node != NULL)
    {
        printf("%d ", node->data);
        preorder(node->left);
        preorder(node->right);
    }
}

void postorder(struct Node *node)
{
    if (node != NULL)
    {
        postorder(node->left);
        postorder(node->right);
        printf("%d ", node->data);
    }
}


int main(int argc, char const *argv[])
{
    int opt, num;
    do
    {
        printf("1. Insert \n");
        printf("2. Inorder \n");
        printf("3. PreOrder \n");
        printf("4. PostOrder \n");
        printf("5. Exit \n");
        printf("Enter your option: ");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            printf("Enter data you want to insert: ");
            scanf("%d", &num);
            insert(num);
            break;
        case 2:
            printf("Inorder Traversal: ");
            inorder(root);
            printf("\n");
            break;
        case 3:
            printf("Preorder Traversal: ");
            preorder(root);
            printf("\n");
            break;
        case 4:
            printf("Postorder Traversal: ");
            postorder(root);
            printf("\n");
            break;
        default:
            break;
        }
    } while (opt != 5);

    return 0;
}

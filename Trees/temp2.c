#include <stdio.h>
#include <stdlib.h>
 

struct node
{
    int data;
    struct node *left;
    struct node *right;
    int key;
};
 

struct node *root = NULL;
 
struct node *create_node(int);
void insert(int);

struct node * search(struct node *,int);
void inorder(struct node *);
void postorder();
void preorder();

int get_data();
 
int main()
{
    int userChoice;
    char userActive = 'Y';
    int data,key;
    struct node* result = NULL;
 
    while (userActive == 'Y' || userActive == 'y')
    {
        
        printf("\n1. Insert");
        printf("\n2. Inorder ");
        printf("\n3. Post Order ");
        printf("\n4. Pre Order ");
        printf("\n5. Search an element");
        printf("\n6. Exit");
 
        printf("\n\nEnter Your Choice: ");
        scanf("%d", &userChoice);
        printf("\n");
        if(userChoice==5)
        {
            printf("Enter key element to search: ");
            scanf("%d",&key);
        }
 
        switch(userChoice)
        {
            case 1:
                data = get_data();
                insert(data);
                break;
            case 2:
                inorder(root);
                break;
 
            case 3:
                postorder(root);
                break;
 
            case 4:
                preorder(root);
                break;
                
            case 5:
                search(root,key);
              
                break;
 
            case 6:
                printf("\n\nProgram was terminated\n");
                break;
 
            default:
                printf("\n\tInvalid Choice\n");
                break;
        }
 
        printf("\n__________\nDo you want to continue? ");
        fflush(stdin);
        scanf(" %c", &userActive);
    }
 
    return 0;
}
 

struct node *create_node(int data)
{
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
 
    if (new_node == NULL)
    {
        printf("\nMemory for new node can't be allocated");
        return NULL;
    }
 
    new_node->data = data;
    new_node->key = data;
    new_node->left = NULL;
    new_node->right = NULL;
 
    return new_node;
}
 

void insert(int data)
{
    struct node *new_node = create_node(data);
 
    if (new_node != NULL)
    {
        
        if (root == NULL)
        {
            root = new_node;
            printf("\n* node having data %d was inserted\n", data);
            return;
        }
        
        struct node *temp = root;
        struct node *prev = NULL;
 
        while (temp != NULL)
        {
            prev = temp;
            if (data > temp->data)
            {
                temp = temp->right;
            }
            else
            {
                temp = temp->left;
            }
        }
 
        
        if (data > prev->data)
        {
            prev->right = new_node;
        }
        else
        {
            prev->left = new_node;
        }
        
        printf("\n* node having data %d was inserted\n", data);
    }
}
struct node * search(struct node *root, int val)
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


void inorder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d ",  root->data);
    inorder(root->right);
}
 

void preorder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
 

void postorder(struct node *root)
{
    if (root == NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}
 

int get_data()
{
    int data;
    printf("\nEnter Data: ");
    scanf("%d", &data);
    return data;
}
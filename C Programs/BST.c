#include<stdio.h>
#include<conio.h>

struct Node
{
    int key;
    struct Node *left;
    struct Node *right;
}*root;

struct Node* createNode(int value){
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->key = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int value)
{
    if (root == NULL)
        return createNode(value);
    
    if (value < root->key)
        root->left = insert(root->left, value);
    else if (value > root->key)
        root->right = insert(root->right, value);
    
    return root;
}

void inorderTraversal(struct Node* root)
{
    if (root != NULL){
        inorderTraversal(root->left);
        printf("%d ",root->key);
        inorderTraversal(root->right);
    }
}

void preorderTraversal(struct Node* root)
{
    if (root != NULL){
        printf("%d ", root->key);
        preorderTraversal(root->left);
        preorderTraversal(root->right);
    }
}

void postorderTraversal(struct Node* root)
{
    if (root != NULL){
        postorderTraversal(root->left);
        postorderTraversal(root->right);
        printf("%d ", root->key);
    }
}

void main()
{
    int choice;
    char ch;
    int item,key,val;
    clrscr();
    do
    {
        clrscr();
        printf("\n\t\t\t MAIN MENU \n");
        printf("\n\t\t\t 1.Create BST\n");
        printf("\n\t\t\t 2.Inorder Traversal\n");
        printf("\n\t\t\t 3.Preorder Traversal\n");
        printf("\n\t\t\t 4.Postorder Traversal\n");
        printf("\n\t\t\t 5.EXIT PROGRAM\n");
        printf("\n Enter your choice \n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                printf("\nEnter elemts in BST(-999 to end)\n");
                do
                {
                    scanf("%d",&item);
                    if(item!=-999)
                        root=insert(root, item);
                }while(item!=-999);
                break;
            case 2:
                inorderTraversal(root);
                break;
            case 3:
                preorderTraversal(root);
                break;
            case 4:
                postorderTraversal(root);
                break;
            
            case 5:
                exit(0);
            default:
                printf("\nWrong Choice \n");
        }
        printf("\nDo you want to go in main menu[Type y or n]\n");
        ch=getch();
    } while(ch=='y'||ch=='Y');
    
    printf("\nPress any key to Quit Program ");
    getch();
}
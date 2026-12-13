#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

int count = 0;
int k;

// Create a new node
struct node* createNode(int value)
{
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert node into BST
struct node* insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Find Kth smallest element
void kthSmallest(struct node *root)
{
    if (root == NULL || count >= k)
        return;

    // Visit left subtree
    kthSmallest(root->left);

    if (count >= k)
        return;

    // Visit root
    count++;

    if (count == k)
    {
        printf("%d", root->data);
        return;
    }

    // Visit right subtree
    kthSmallest(root->right);
}

int main()
{
    struct node *root = NULL;
    int arr[] = {50, 30, 70, 20, 40, 60, 80};
    int n = 7, i;

    // Insert elements
    for (i = 0; i < n; i++)
    {
        root = insert(root, arr[i]);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    if (k <= 0 || k > n)
    {
        printf("Invalid value of k");
    }
    else
    {
        printf("%dth smallest element = ", k);
        kthSmallest(root);
    }

    return 0;
}

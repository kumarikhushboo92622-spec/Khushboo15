#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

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

// Build tree using preorder
struct node* buildTree(int arr[], int *index)
{
    int value = arr[(*index)++];

    if (value == -1)
        return NULL;

    struct node *root = createNode(value);

    root->left = buildTree(arr, index);
    root->right = buildTree(arr, index);

    return root;
}

// Check identical trees
int identical(struct node *root1, struct node *root2)
{
    // Both trees are empty
    if (root1 == NULL && root2 == NULL)
        return 1;

    // One tree is empty
    if (root1 == NULL || root2 == NULL)
        return 0;

    // Compare values and subtrees
    return (root1->data == root2->data &&
            identical(root1->left, root2->left) &&
            identical(root1->right, root2->right));
}

int main()
{
    int arr1[100], arr2[100];
    int n1, n2, i;
    int index1 = 0, index2 = 0;

    struct node *root1, *root2;

    printf("Enter number of elements in first tree: ");
    scanf("%d", &n1);

    printf("Enter preorder of first tree (-1 for NULL): ");

    for (i = 0; i < n1; i++)
        scanf("%d", &arr1[i]);

    printf("Enter number of elements in second tree: ");
    scanf("%d", &n2);

    printf("Enter preorder of second tree (-1 for NULL): ");

    for (i = 0; i < n2; i++)
        scanf("%d", &arr2[i]);

    root1 = buildTree(arr1, &index1);
    root2 = buildTree(arr2, &index2);

    if (identical(root1, root2))
        printf("Identical");
    else
        printf("Not identical");

    return 0;
}

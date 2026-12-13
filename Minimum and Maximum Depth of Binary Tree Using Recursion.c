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

// Find minimum depth
int minDepth(struct node *root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL)
        return 1 + minDepth(root->right);

    if (root->right == NULL)
        return 1 + minDepth(root->left);

    int left = minDepth(root->left);
    int right = minDepth(root->right);

    if (left < right)
        return 1 + left;
    else
        return 1 + right;
}

// Find maximum depth
int maxDepth(struct node *root)
{
    if (root == NULL)
        return 0;

    int left = maxDepth(root->left);
    int right = maxDepth(root->right);

    if (left > right)
        return 1 + left;
    else
        return 1 + right;
}

int main()
{
    struct node *root;

    // Create the given tree
    root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Minimum depth = %d\n", minDepth(root));

    printf("Maximum depth = %d\n", maxDepth(root));

    return 0;
}

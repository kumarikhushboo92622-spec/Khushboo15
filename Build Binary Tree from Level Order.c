
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* createNode(int value)
{
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Build tree from level order
struct node* buildTree(int arr[], int n)
{
    struct node *root, *queue[100];
    int front = 0, rear = 0;
    int i = 1;

    if (n == 0 || arr[0] == -1)
        return NULL;

    root = createNode(arr[0]);
    queue[rear++] = root;

    while (front < rear && i < n)
    {
        struct node *temp = queue[front++];

        // Left child
        if (i < n && arr[i] != -1)
        {
            temp->left = createNode(arr[i]);
            queue[rear++] = temp->left;
        }
        i++;

        // Right child
        if (i < n && arr[i] != -1)
        {
            temp->right = createNode(arr[i]);
            queue[rear++] = temp->right;
        }
        i++;
    }

    return root;
}

// Level order traversal and sum
void levelOrder(struct node *root)
{
    struct node *queue[100];
    int front = 0, rear = 0;
    int sum = 0;

    if (root == NULL)
        return;

    queue[rear++] = root;

    printf("Level Order: ");

    while (front < rear)
    {
        struct node *temp = queue[front++];

        printf("%d ", temp->data);
        sum += temp->data;

        if (temp->left != NULL)
            queue[rear++] = temp->left;

        if (temp->right != NULL)
            queue[rear++] = temp->right;
    }

    printf("\nSum = %d", sum);
}

int main()
{
    int arr[100], n = 0, i;
    struct node *root;

    printf("Enter level order sequence (-1 for NULL): ");

    while (n < 100 && scanf("%d", &arr[n]) == 1)
        n++;

    root = buildTree(arr, n);

    levelOrder(root);

    return 0;
}


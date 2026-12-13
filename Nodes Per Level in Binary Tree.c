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

// Count nodes at each level
void nodesPerLevel(struct node *root)
{
    struct node *queue[100];
    int front = 0, rear = 0;
    int level = 1, maxWidth = 0;
    int count, i;

    queue[rear++] = root;

    while (front < rear)
    {
        count = rear - front;

        printf("Level %d: %d\n", level, count);

        if (count > maxWidth)
            maxWidth = count;

        for (i = 0; i < count; i++)
        {
            struct node *temp = queue[front++];

            if (temp->left != NULL)
                queue[rear++] = temp->left;

            if (temp->right != NULL)
                queue[rear++] = temp->right;
        }

        level++;
    }

    printf("Max width = %d", maxWidth);
}

int main()
{
    struct node *root;

    // Create the given binary tree
    root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Nodes per level:\n");

    nodesPerLevel(root);

    return 0;
}

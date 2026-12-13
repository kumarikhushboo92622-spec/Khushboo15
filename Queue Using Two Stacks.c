#include <stdio.h>

#define MAX 100

int stack1[MAX], stack2[MAX];
int top1 = -1, top2 = -1;

// Enqueue operation
void enqueue(int x)
{
    stack1[++top1] = x;
}

// Dequeue operation
int dequeue()
{
    int x;

    if (top1 == -1 && top2 == -1)
    {
        printf("Queue is Empty\n");
        return -1;
    }

    if (top2 == -1)
    {
        while (top1 != -1)
        {
            stack2[++top2] = stack1[top1--];
        }
    }

    x = stack2[top2--];

    return x;
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);

    printf("%d\n", dequeue());

    enqueue(4);

    printf("%d\n", dequeue());

    return 0;
}

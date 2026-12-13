#include <stdio.h>

#define MAX 4

int queue[MAX];
int front = -1, rear = -1, count = 0;

// Circular Queue Enqueue
void enqueue(int x)
{
    if (count == MAX)
    {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;
    queue[rear] = x;
    count++;

    printf("Enqueued: %d\n", x);
}

// Circular Queue Dequeue
void dequeue()
{
    if (count == 0)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Dequeued: %d\n", queue[front]);

    front = (front + 1) % MAX;
    count--;

    if (count == 0)
    {
        front = -1;
        rear = -1;
    }
}

// Display Queue
void display()
{
    int i, index;

    printf("Queue: ");

    for (i = 0; i < count; i++)
    {
        index = (front + i) % MAX;
        printf("%d ", queue[index]);
    }

    printf("\nFront = %d, Count = %d\n\n", front, count);
}

int main()
{
    printf("POSTFIX EXPRESSION\n");

    printf("Infix: 3 + 4 * 2 / (1 - 5)\n");
    printf("Postfix: 3 4 2 * 1 5 - / +\n");
    printf("Value = 1\n\n");

    printf("CIRCULAR QUEUE\n");

    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);

    display();

    dequeue();
    dequeue();

    display();

    enqueue(5);
    display();

    enqueue(6);
    display();

    return 0;
}

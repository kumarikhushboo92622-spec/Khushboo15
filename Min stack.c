
#include <stdio.h>

#define MAX 100

int stack[MAX], minStack[MAX];
int top = -1, minTop = -1;

// Push operation
void push(int x)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top] = x;

    if (minTop == -1 || x <= minStack[minTop])
    {
        minStack[++minTop] = x;
    }
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }

    if (stack[top] == minStack[minTop])
    {
        minTop--;
    }

    top--;
}

// Get minimum operation
void getMin()
{
    if (minTop == -1)
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("%d ", minStack[minTop]);
    }
}

int main()
{
    push(5);
    push(3);
    push(7);

    getMin();

    pop();

    getMin();

    pop();

    getMin();

    return 0;
}


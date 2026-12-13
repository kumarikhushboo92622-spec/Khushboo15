#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX], queue[MAX];
int top = -1;
int front = 0, rear = -1;

// Push operation
void push(char ch)
{
    stack[++top] = ch;
}

// Pop operation
char pop()
{
    return stack[top--];
}

// Enqueue operation
void enqueue(char ch)
{
    queue[++rear] = ch;
}

// Dequeue operation
char dequeue()
{
    return queue[front++];
}

int main()
{
    char str[MAX];
    int i, n, flag = 1;

    printf("Enter a word: ");
    scanf("%99s", str);

    n = strlen(str);

    // Insert characters into stack and queue
    for (i = 0; i < n; i++)
    {
        push(str[i]);
        enqueue(str[i]);
    }

    // Compare stack and queue characters
    for (i = 0; i < n; i++)
    {
        if (pop() != dequeue())
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}

#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int position[MAX];
int top = -1;

// Push operation
void push(char ch, int index)
{
    top++;
    stack[top] = ch;
    position[top] = index;
}

// Check matching brackets
int isMatching(char a, char b)
{
    if (a == '(' && b == ')')
        return 1;

    if (a == '{' && b == '}')
        return 1;

    if (a == '[' && b == ']')
        return 1;

    return 0;
}

int main()
{
    char str[MAX];
    int i, error = -1;

    printf("Enter an expression: ");
    fgets(str, MAX, stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];

        // Opening brackets
        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch, i);
        }

        // Closing brackets
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1)
            {
                error = i;
                break;
            }

            if (!isMatching(stack[top], ch))
            {
                error = i;
                break;
            }

            top--;
        }
    }

    if (error != -1)
    {
        printf("Not Balanced\n");
        printf("Error at index %d", error);
    }
    else if (top != -1)
    {
        printf("Not Balanced\n");
        printf("Error at index %d", position[top]);
    }
    else
    {
        printf("Balanced");
    }

    return 0;
}

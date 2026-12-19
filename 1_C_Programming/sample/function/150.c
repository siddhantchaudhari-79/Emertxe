
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int evalRPN(char** tokens, int tokensSize)
{
    int stack[10000];
    int top = -1;

    for (int i = 0; i < tokensSize; i++)
    {
        if (strcmp(tokens[i], "+") == 0 ||
            strcmp(tokens[i], "-") == 0 ||
            strcmp(tokens[i], "*") == 0 ||
            strcmp(tokens[i], "/") == 0)
        {
            int b = stack[top--];
            int a = stack[top--];

            int result;

            if (strcmp(tokens[i], "+") == 0)
                result = a + b;
            else if (strcmp(tokens[i], "-") == 0)
                result = a - b;
            else if (strcmp(tokens[i], "*") == 0)
                result = a * b;
            else
                result = a / b;

            stack[++top] = result;
        }
        else
        {
            stack[++top] = atoi(tokens[i]);
        }
    }

    return stack[top];
}

int main()
{
    char *tokens[] = {"2", "1", "+", "3", "*"};

    int tokensSize = sizeof(tokens) / sizeof(tokens[0]);

    int answer = evalRPN(tokens, tokensSize);

    printf("Answer = %d\n", answer);

    return 0;
}

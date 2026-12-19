#include <stdio.h>

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top == SIZE - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    top++;
    stack[top] = value;

    printf("Pushed: %d\n", value);
}

void pop(void)
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }

    printf("Popped: %d\n", stack[top]);
    top--;
}

void peek(void)
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Top element: %d\n", stack[top]);
}

void display(void)
{
    if (top == -1)
    {
        printf("Stack is empty\n");
        return;
    }

    for (int i = top; i >= 0; i--)
    {
        printf("%d\n", stack[i]);
    }
}

int main(void)
{
    push(10);
    push(20);
    push(30);

    printf("\nCurrent stack (top to bottom):\n");
    display();

    peek();
    pop();

    printf("\nAfter pop:\n");
    display();

    return 0;
}

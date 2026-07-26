/*
 * Practical 13 : Menu-Driven Stack Operations Using Array
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(void)
{
    int value;
    if (top == MAX - 1)
    {
        printf("Stack Overflow!\n");
        return;
    }
    printf("Enter value to push: ");
    scanf("%d", &value);
    top++;
    stack[top] = value;
    printf("%d pushed on stack.\n", value);
}

void pop(void)
{
    if (top == -1)
    {
        printf("Stack Underflow!\n");
        return;
    }
    printf("Popped value = %d\n", stack[top]);
    top--;
}

void peep(void)
{
    int pos;
    if (top == -1)
    {
        printf("Stack is empty!\n");
        return;
    }
    printf("Enter position from top (1 = top): ");
    scanf("%d", &pos);
    if (top - pos + 1 < 0)
        printf("Position out of range!\n");
    else
        printf("Value at position %d = %d\n", pos, stack[top - pos + 1]);
}

void change(void)
{
    int pos, value;
    if (top == -1)
    {
        printf("Stack is empty!\n");
        return;
    }
    printf("Enter position from top (1 = top): ");
    scanf("%d", &pos);
    if (top - pos + 1 < 0)
    {
        printf("Position out of range!\n");
        return;
    }
    printf("Enter new value: ");
    scanf("%d", &value);
    stack[top - pos + 1] = value;
    printf("Value changed at position %d.\n", pos);
}

void display(void)
{
    int i;
    if (top == -1)
    {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack elements (top to bottom):\n");
    for (i = top; i >= 0; i--)
        printf("%d\n", stack[i]);
}

int main()
{
    int choice;
    while (1)
    {
        printf("\n----- STACK MENU -----\n");
        printf("1. PUSH\n2. POP\n3. PEEP\n4. CHANGE\n5. DISPLAY\n6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peep(); break;
            case 4: change(); break;
            case 5: display(); break;
            case 6: return 0;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}

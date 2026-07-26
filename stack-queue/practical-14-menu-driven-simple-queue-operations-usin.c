/*
 * Practical 14 : Menu-Driven Simple Queue Operations Using Array
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>
#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void insertq(void)
{
    int value;
    if (rear == MAX - 1)
    {
        printf("Queue Overflow!\n");
        return;
    }
    printf("Enter value to insert: ");
    scanf("%d", &value);
    if (front == -1)
        front = 0;
    rear++;
    queue[rear] = value;
    printf("%d inserted in queue.\n", value);
}

void deleteq(void)
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow!\n");
        return;
    }
    printf("Deleted value = %d\n", queue[front]);
    front++;
}

void display(void)
{
    int i;
    if (front == -1 || front > rear)
    {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements (front to rear):\n");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main()
{
    int choice;
    while (1)
    {
        printf("\n----- QUEUE MENU -----\n");
        printf("1. INSERT\n2. DELETE\n3. DISPLAY\n4. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: insertq(); break;
            case 2: deleteq(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}

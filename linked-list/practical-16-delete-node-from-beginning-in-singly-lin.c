/*
 * Practical 16 : Delete Node from Beginning in Singly Linked List
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_front(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = head;
    head = newnode;
}

void delete_front(void)
{
    struct node *temp;
    if (head == NULL)
    {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    temp = head;
    printf("Deleted node with value = %d\n", temp->data);
    head = head->next;
    free(temp);
}

void display(void)
{
    struct node *temp = head;
    printf("Linked list: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &value);
        insert_front(value);
    }
    display();
    delete_front();
    display();
    return 0;
}

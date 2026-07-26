/*
 * Practical 18 : Binary Tree Linear Representation — Find Parent of Child
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int tree[100], n, i, loc, parent;

    printf("Enter number of elements in linear representation: ");
    scanf("%d", &n);
    printf("Enter elements (0 for empty node):\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &tree[i]);

    printf("Enter location of left or right child node: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n || tree[loc] == 0)
    {
        printf("Location of child node is empty.\n");
        return 0;
    }

    if (loc == 1)
    {
        printf("Node at location 1 is the root. It has no parent.\n");
        return 0;
    }

    printf("Child node at location %d : %d\n", loc, tree[loc]);
    parent = loc / 2;
    printf("Parent node at location %d : %d\n", parent, tree[parent]);
    return 0;
}

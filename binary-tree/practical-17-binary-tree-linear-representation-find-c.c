/*
 * Practical 17 : Binary Tree Linear Representation — Find Children of Parent
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int tree[100], n, i, loc;

    printf("Enter number of elements in linear representation: ");
    scanf("%d", &n);
    printf("Enter elements (0 for empty node):\n");
    for (i = 1; i <= n; i++)
        scanf("%d", &tree[i]);

    printf("Enter location of parent node: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n || tree[loc] == 0)
    {
        printf("Location of parent node is empty.\n");
        return 0;
    }

    printf("Parent node at location %d : %d\n", loc, tree[loc]);

    if (2 * loc <= n && tree[2 * loc] != 0)
        printf("Left child node at location %d : %d\n", 2 * loc, tree[2 * loc]);
    else
        printf("Left child node at location %d : - (empty)\n", 2 * loc);

    if (2 * loc + 1 <= n && tree[2 * loc + 1] != 0)
        printf("Right child node at location %d : %d\n", 2 * loc + 1, tree[2 * loc + 1]);
    else
        printf("Right child node at location %d : - (empty)\n", 2 * loc + 1);
    return 0;
}

/*
 * Practical 11 : NxM 2-D Array in Tabular Format (Row Major Order)
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[20][20], n, m, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Enter number of columns: ");
    scanf("%d", &m);

    printf("Enter %d elements:\n", n * m);
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &arr[i][j]);

    printf("Elements in tabular format (row major order):\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
            printf("%d\t", arr[i][j]);
        printf("\n");
    }
    return 0;
}

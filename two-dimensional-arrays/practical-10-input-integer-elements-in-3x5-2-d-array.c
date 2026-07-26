/*
 * Practical 10 : Input Integer Elements in 3x5 2-D Array and Display
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[3][5], i, j;

    printf("Enter elements of 3x5 array:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 5; j++)
            scanf("%d", &arr[i][j]);

    printf("Array elements are:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
            printf("%d\t", arr[i][j]);
        printf("\n");
    }
    return 0;
}

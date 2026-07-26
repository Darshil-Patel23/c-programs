/*
 * Practical 07 : Count Occurrences of a Given Number
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[100], n, i, key, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter number to count: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
        if (arr[i] == key)
            count++;

    if (count > 0)
        printf("%d is present %d time(s) in the array.\n", key, count);
    else
        printf("%d is not present in the array.\n", key);
    return 0;
}

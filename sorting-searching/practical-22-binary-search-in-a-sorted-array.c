/*
 * Practical 22 : Binary Search in a Sorted Array
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[100], n, i, key, low, high, mid, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers in sorted (ascending) order:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            found = 1;
            break;
        }
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found)
        printf("%d found at position %d.\n", key, mid + 1);
    else
        printf("%d is not present in the array.\n", key);
    return 0;
}

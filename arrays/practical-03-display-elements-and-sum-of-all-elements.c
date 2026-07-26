/*
 * Practical 03 : Display Elements and Sum of All Elements
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[100], n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    printf("Array elements are:\n");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\nSum of all elements = %d\n", sum);
    return 0;
}
/*
Expected Output:
Enter number of elements: 4
Enter 4 integers:
5 10 15 20
Array elements are:
5 10 15 20
Sum of all elements = 50
*/

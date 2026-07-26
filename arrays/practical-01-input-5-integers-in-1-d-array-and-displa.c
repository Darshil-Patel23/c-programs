/*
 * Practical 01 : Input 5 Integers in 1-D Array and Display
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    int arr[5], i;

    printf("Enter 5 integer elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &arr[i]);

    printf("Array elements are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
/*
Expected Output:
Enter 5 integer elements:
10 20 30 40 50
Array elements are:
10 20 30 40 50
*/

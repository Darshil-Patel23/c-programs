/*
 * Practical 12 : Input N Student Names in 2-D Character Array
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include <stdio.h>

int main()
{
    char names[50][30];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter %d student names:\n", n);
    for (i = 0; i < n; i++)
        scanf("%29s", names[i]);

    printf("Student names are:\n");
    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);
    return 0;
}

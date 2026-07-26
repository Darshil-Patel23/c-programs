/*
 * Practical 21 : Sequential Search in an Array
 * Course    : Advanced Data & File Structure — B.Sc. CA&IT Sem IV
 * Author    : Darshilkumar Patel
 */
#include<stdio.h>
int main()
{
	int arr[]={12,23,78,98,67,56,45,19,65,9},key,i,flag=0;
	printf("\n Enter a number:");
	scanf("%d",&key);
	for(i=0;i<10;i++)
	{
		if(key==arr[i])
		flag=1;
	}
	if(flag==1)
	{
		printf("\n The number %d exists in the array",key);
	}
	else
	{
		printf("\n The number %d does not exists in the array",key);
	}
    return 0;
}

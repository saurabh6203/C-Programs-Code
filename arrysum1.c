/* wap to demonstrate the concept of array in C.
a program to add any 5 numbers */

#include<stdio.h>
#include<conio.h>

int main()
{
	int arr[5],sum,i;
	printf("Enter any five number\n");
	for(i=0;i<=5;i++)
	{
		scanf("%d",&arr[i]);
		sum=sum+arr[i];
	}
	
	printf("sum will be %d",sum);
	
	return 0;
}

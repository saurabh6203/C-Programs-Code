/* wap to demonstrate the concept of array in C.
a program to add any 5 numbers */

#include<stdio.h>
#include<conio.h>

int main()
{
	int arr[5],sum;
	printf("Enter any five number\n");
	scanf("%d%d%d%d%d",&arr[0],&arr[1],&arr[2],&arr[3],&arr[4]);
	
	sum=arr[0]+arr[1]+arr[3]+arr[4]+arr[5];
	
	printf("Sum will be %d\n",sum);
	return 0;
}

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

int main()
{
	int n,i=1;
	printf("Enter a number to multiply\n");
	scanf("%d",&n);
	
	while(i<=10)
	{
		printf("%d X %d = %d\n",n,i,n*i);
		i++;
	}
	return 0;
	
}

/* Find largest number program using else if */

#include<stdio.h>

int main()
{
	int a,b,c;
	
	printf("enter the value\n");
	scanf("%d%d%d",&a,&b,&c);
	
	if (a>b && a>c)
	{
		printf("Given number is largest %d",a);
	}
	
	else if (b>a && b>c)
	{
		printf("Given number is largest %d",b);
	}
	
	else if ( c>a && c>b)
	{
		printf("Given number is largest %d",c);
	}
	
	else 
	{
		printf("Given number is invalid");
	}
	return 0;
}

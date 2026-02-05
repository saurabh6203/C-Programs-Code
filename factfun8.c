//find factorial of an enterned number by using udf,passing parameter and return type also

#include<stdio.h>
#include<conio.h>

int fact(int num);
int main()
{
	int num,f;
	printf("Enter a number\n");
	scanf("%d",&num);
	f=fact(num);
	printf("Factorial of given number is :%d",f);
	return 0;
	
}
int fact(int num)
{
	int fact=1,i;
	for(i=1;i<=num;i++)
	{
		fact=fact*i;
	}
	return fact;
}

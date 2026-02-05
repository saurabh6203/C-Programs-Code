//wap to check that entered number is positive, negative or zero by using udf

#include<stdio.h>
#include<conio.h>

int findNum(int num);
int main()
{
	int num,result;
	printf("Enter a number\n");
	scanf("%d",&num);
	result=findNum(num);
	return 0;
	
}
int findNum(int num)
{
	int n;
	if(num>0)
	{
		printf("Number is positive\n");
	}
	
	else if(num<0)
	{
		printf("Number is negative\n");
	}
	else
	{
		printf("Number is zero\n");
	}
	return num;
}

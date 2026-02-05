//wap to to add any two numbers by using udf with passing parameter but  no return type 
//Note 2: Parametter of a function are directly relation with the required input format for that function

#include<stdio.h>
#include<conio.h>

void getSum(int,int);
int main()
{
	int num1,num2;
	printf("Enter two numbers\n");
	scanf("%d%d",&num1,&num2);
	getSum(num1,num2);
	return 0;
	
}

void getSum(num1,num2)
{
	int result;
	result=num1+num2;
	printf("Addition of two numbers is :%d",result);

}

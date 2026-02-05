/* wap to find addition of two numbers by using of UDF , no passing parameter and no return type */

#include<stdio.h>0
#include<conio.h>

void getSum();
int main()
{
	getSum();
	return 0;
}
 void getSum()
 {
 	int a,b,result;
 	printf("Enter a and b for addition\n");
 	scanf("%d%d",&a,&b);
 	
 	result=a+b;
 	printf("Addition of a and b is : %d",result);
 	
 }

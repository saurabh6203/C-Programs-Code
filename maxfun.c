/* wap to find max of two numbers by using of UDF , no passing parameter and no return type */

#include<stdio.h>0
#include<conio.h>

void getMax();
int main()
{
	getMax();
	return 0;
}
 void getMax()
 {
 	int num1,num2;
 	printf("Enter num1 and num2 for find the max num\n");
 	scanf("%d%d",&num1,&num2);
 	
 	if(num1>num2)
 	{
 		printf("Num1 is maximum\n");
	 }
	 
	 else
	 	printf("Num2 is maximum\n");
 	
 }

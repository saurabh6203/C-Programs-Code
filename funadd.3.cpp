/*wap to find addition of two numbers by using of UDF , no passing parameter but return type */

#include<stdio.h>0
#include<conio.h>

int getSum();
int main()
{
	int r;
	r=getSum();
	printf("Addition of a and b is :%d",r);
	return 0;
}
 int getSum()
 {
 	int a,b,result;
 	printf("Enter a and b for addition\n");
 	scanf("%d%d",&a,&b);
 	
 	result=a+b;
 	return result;
 	
 }

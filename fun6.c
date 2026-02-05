#include<stdio.h>
#include<conio.h>

int getSum(int num1,int num2);
int getSum(int num1,int num2)
{
	int result;
	result=num1+num2;
	return result;
	
}
int main(){
	int num1,num2,ans;
	printf("Enter the First Number : ");
	scanf("%d",&num1);
	printf("Enter the Second Number : ");
	scanf("%d",&num2);
	ans=getSum(num1,num2);
	printf("Addition : %d",ans);
    
    return 0;
}

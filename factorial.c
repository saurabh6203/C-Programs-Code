
#include<stdio.h>
#include<conio.h>

int main()
{
	int n,f=1,i;
	printf("Enter a number\n");
	scanf("%d",&n);
	
	for(i=n;i>=1;i--)
	{
		f=f*i;
	}
	
	printf("Factorial of given no is %d\n",f);
	return 0;

}

/* Fabonacci series code using for loop */

#include"stdio.h"

int main()
{
	int i,n,f,a=0,b=1;
	printf("enter the value of number");
	scanf("%d",&n);
		
		for(i=1;i<=n;i++)
		{
			f=a+b;
			printf("%d\n",f);
			a=b;
			b=f;
		}
		   return 0;
}

/* Fabonacci series code using while loop */

#include"stdio.h"

int main()

{
	int i,n,f,a=2,b=5;
	printf("enter the value of number");
	scanf("%d",&n);
	
	   while(i<=n)
	   {
	   	  f=a+b;
	   	  printf("%d\n",f);
	   	  a=b;
	   	  b=f;
	   	  i++;
	   }
	         return 0;
}

/* fabonacci series using do while loop */

#include"stdio.h"

int main()

{
	int i,n,f,a=2,b=5;
	printf("enter the value of number");
	scanf("%d",&n);
	
	do
	   {
	   	  f=a+b;
	   	  printf("%d\n",f);
	   	  a=b;
	   	  b=f;
	   	  i++;
	   }
	        while(i<=n);
	        return 0;
}

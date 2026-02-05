/* Factorial Program */

#include<stdio.h>

int main()

{
	int no,f=1,i;
	printf("enter the number");
	scanf("%d",&no);
	for(i=1;i<=no;i++)
	{
		f=f*i;
		
	}
	printf("f is %d\n",f);
	return 0;
	
}

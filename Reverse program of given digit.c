#include<stdio.h>

int main()
{
	int n,rev=0,r;
	printf("enter a number");
	scanf("%d",&n);
	
	  while(n>0)
	  {
	  	r=n%10;
	  	n=n/10;
	  	rev=rev*10+r;
	  }
	     
	     printf("reverse of given number is:%d\n",rev);
	     return 0;
}

#include"stdio.h"
int main()

{
	int n,r,s=0,t;
	printf("enter the number\ ");
	scanf("%d",&n);
	t=n;
	
	while(n>0)
	{
		r=n%10;
		n=n/10;
		s=s+(r*r*r);
	}
	    if(t==s)
	    {
	    	printf("it is armstrong");
		}
		  else
		    printf("not armstrong");
		    return 0;
}

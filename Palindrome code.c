#include"stdio.h"

int main()
{
	int n,r,s=0,t;
	printf("enter the number\n");
	scanf("%d",&n);
	t=n;
	
	while(n>0)
	{
		r=n%10;
		n=n/10;
		s=(s*10)+r;
	}
	    if(t==s)
	    {
	    	printf("it is a palindrome\n");
		}
		   else
		     printf("it is not a palindrome\n");
		     
		     return 0;
	
}

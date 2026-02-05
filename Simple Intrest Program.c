/* Simple Intrest Program */

#include"stdio.h"

int main()
{
	int si,p,r,t;
	
    printf("enter priciple amount\n");
	printf("enter rate\n");
	printf("enter time period\n");
	scanf("%d %d %d",&p,&r,&t);

    si= (p*r*t)/100;
	
	printf("Simple Intrest is %d",si);
	
	return 0;
	}

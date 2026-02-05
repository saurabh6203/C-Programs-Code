#include"stdio.h"
int main()

{
	int n,r,s=0;
	printf("enter the value\n");
	scanf("%d",&n);
	
	 while(n>0)
	 {
	 	r=n%10;
	 	n=n/10;
	 	s=s+r;
	 }
	    printf("sum of given number is:%d\n",s);
	    return 0;
}

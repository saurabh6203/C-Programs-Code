/* Compound Intrest Program */

#include"stdio.h"
#include"math.h"
int main()
{
	float ci,a,pa,r,t;
	     
		printf("enter pa:\n");
	    scanf("%f",&pa);
       	printf("enter rate:\n");
     	scanf("%f",&r);
    	printf("enter time:\n");
    	scanf("%f",&t);
	
	    a=pa*pow((1+r/100),t);
    	ci=(a-pa);
	
    	printf("ci is:%f",ci);
   	return 0;
	
}

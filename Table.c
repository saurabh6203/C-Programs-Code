#include"stdio.h"
 int main()
 
 {
    int n=10,i,a;
    
    for (i=1;i<=n;i++)
    {
       for(a=2;a<=10;a++)
       {
       	 printf("%d * %d = %d\t",a,i,a*i);
	   }
	    printf("\n");
	}
	    return 0;
 }

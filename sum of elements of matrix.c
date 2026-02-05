#include<stdio.h>
#include<math.h>
#include<string.h>

int main()
{
	int a[3][2],i,j,s=0;
	printf("enter the value of a[i][j]");
	
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=1;j++)
	{
		scanf("%d",&a[i][j]);
		s=s+a[i][j];
	}
}
	    
		printf("sum of the elements of the array:%d\n",s);
	     return 0;
	 }

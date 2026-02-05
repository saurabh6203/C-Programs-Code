#include<stdio.h>
#include<math.h>
#include<string.h>

int main()
{
	int a[3][3],b[2][2],i,j,k,l,m=1,s=0;
	printf("enter the value of a[i][j]\n");
	
	for(i=0;i<=2;i++)
	{
		for(j=0;j<=2;j++)
	{
		for(k=0;k<=1;k++)
	{
		for(l=0;l<=1;l++)
	
		scanf("%d%d",&a[i][j],&b[k][l]);
		s=s+a[i][j]+b[k][l];
}
	}
	   printf("sum will be:%d\n",s);
	 for(i=0;i<=2;i++)
	 {
	 	for(j=0;j<=2;j++);
	 	{
	 		scanf("%d",&a[i][j]);
	 		m=m*a[i][j];
		 }
	 }
}
	    
		printf("multiplication of the elements of the array:%d\n",m);
	     return 0;
	 }

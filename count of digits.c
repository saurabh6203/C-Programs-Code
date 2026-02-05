#include<stdio.h>
#include<conio.h>

int main()
{
	int n,i,count=0;
	
	printf("Enter number\n");
	scanf("%d",&n);
	
	for(i=n;i>0;i=i/10)
	{
		count=count+1;
	}
	
	printf("count of given digits are %d\n",count);
	return 0;
}



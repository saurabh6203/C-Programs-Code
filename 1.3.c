#include<stdio.h>
#include<conio.h>

int main()

{
	int a,b,c;
	printf("Enter 3 number\n");
	scanf("%d%d%d",&a,&b,&c);
	
	if(a>b && c)
	{
		printf("a is max");
	}
	
	else if(b>c && a)
	  {
	  	printf("b is max");
	  }
	else
	{
		printf("c is max");
	}
	return 0;
}

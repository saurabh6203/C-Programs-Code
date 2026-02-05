#include<stdio.h>
#include<conio.h>

int main()
{
	int x,y;
	printf("Enter the value of x and y\n");
	scanf("%d%d",&x,&y);
	
	if(x>0 &&y>0)
	{
		printf("Coordinate is in first quardant");
	}
	
	else if(x<0 &&y>0)
	{
		printf("Coordinate is in second quardant");
	}
	else if(x<0 &&y<0)
	{
		printf("Coordinate is in third quardant");
	}
	else if(x>0 &&y<0)
	{
		printf("Coordinate is in fourth quardant");
	}
	 else 
	 {
	 	printf("All coordinates are zero");
	 }
	return 0;
}

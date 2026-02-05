#include<stdio.h>
#include<conio.h>

int main()

{
	float a,width,height;
	printf("Enter the width and height\n");
	scanf("%f%f",&width,&height);
	
	a=width*height;
	
	printf("Area of rectangle is %f",a);
	return 0;
}

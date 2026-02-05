///WAP to get the Area of circle by using UDF : passing parameter with return type.

#include<stdio.h>
#include<conio.h>

float getArea(float r);
float getArea(float r)
{
	float area;
	area=3.14*r*r;
	return area;
}
int main()
{
	float r,ans;
	printf("Enter the Radius : ");
	scanf("%f",&r);
	ans=getArea(r);
	printf("Area of circle : %0.3f",ans);
	return 0;
}

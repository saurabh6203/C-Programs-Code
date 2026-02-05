//wap to find area of a circle by using udf with no passing parameter but return type 

#include<stdio.h>
#include<conio.h>

float getArea();
int main()
{
	float r;
	r=getArea();
	printf("Area of circle is :%0.3f",r);
	return 0;
}
 float getArea()
 {
 	float r,area;
 	printf("Enter radius\n");
 	scanf("%f",&r);
 	
 	area=3.14*r*r;
 	return area;
 	
 }

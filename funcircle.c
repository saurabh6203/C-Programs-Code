/* wap to find area of a circle by using udf with no passing parameter with no return type */


#include<stdio.h>0
#include<conio.h>

void getArea();
int main()
{
	getArea();
	return 0;
}
 void getArea()
 {
 	float r,area;
 	printf("Enter radius\n");
 	scanf("%f",&r);
 	
 	area=3.14*r*r;
 	printf("Area of circle is : %0.3f",area);
 	
 }

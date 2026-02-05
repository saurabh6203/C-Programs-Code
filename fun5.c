//wap to find area of a circle by using udf with passing parameter but no return type

#include<stdio.h>
#include<conio.h>

void getArea(float);
int main()
{
	float r;
	printf("Enter radius\n");
	scanf("%f",&r);
	getArea(r);
	return 0;
	
}

void getArea(float r)
{
	float area;
	area=3.14*r*r;
	printf("Area of circle is :%0.3f",area);

}

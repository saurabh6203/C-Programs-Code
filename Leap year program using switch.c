/* Program of leap year using switch method */

#include"stdio.h"

int main()
{
	int y;
	printf("enter year\n");
	scanf("%d",&y);
	
	switch (y%4==0)
	{
		case 1:
		printf("Haa Leap Year ba");
		break;
		
	default:
	    printf("Naa Leap Year Naikhe");
		break;
		
	}
	return 0;
}

/* Program using switch method */

#include"stdio.h"

int main()

{
	char ch;
	
	printf("colour code");
	scanf("%c",&ch);
	
	switch (ch)
	{
		case 'G': 
		printf("GREEN");
		break;
		
		case'R': 
		printf("RED");
		break;
		
		case'B': 
		printf("BLUE");
		break;
	default:
		printf("Invalid input");
}
      return 0;
	}


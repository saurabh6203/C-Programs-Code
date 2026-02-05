/* Age program */

#include"stdio.h"
int main()

{
	int age,teenage,adult,old_age;
	printf("enter the age\n");
	scanf("%d",&age);
	
	
	if (age<18)
	{
		printf("you are teenager");
	}
		
		else if (age>18 && age<60)
		{
		printf("you are an adult");
		
	}
	else
	{
		printf("you are old_age");
	}
	
	
	return 0;
}

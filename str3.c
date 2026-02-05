/* wap to demonstrate the use of strcpy,strcmp functions */

#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char str1[20],str2[20];
	int x;
	printf("Enter a string\n");
	gets(str1);
	printf("Enter a string\n");
	gets(str2);
	
	x=strcmp(str1,str2);
	if(x==0)
	printf("both string are same\n");
	
	else
	printf("both string are  not same\n");

	strcpy(str2,str1);
	printf("after cpopy the string into str2 ; now str2 is %s\n",str2);
	
	
	return 0;
	
}

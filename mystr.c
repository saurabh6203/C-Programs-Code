/* wap to demonstrate strings in c */

#include<stdio.h>
#include<conio.h>

int main()
{
	char mystr[15];
	printf("Enter your name\n");
	scanf("%s",mystr);
	gets(mystr);
	
	printf("Your name is %s\n",mystr);
	return 0;
	
}

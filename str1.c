/* wap to print upper case ,lower case and reverse of string */

#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char str[20];
	int ln;
	printf("Enter a string\n");
	gets(str);
	
	ln=strlen(str);
	printf("lenght of string is %d\n",ln);
	
	strupr(str);
	printf("Uppercase of your string is %s\n",str);
	
	strlwr(str);
	printf("Lowercase of your string is %s\n",str);
	
	strrev(str);
	printf("Reverse of your string is %s\n",str);
	
	return 0;
	
}

/* wap to check that string is palindrome or not and given string is same or not */

#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char str[20],tem_str[20];
	printf("Enter string\n");
	gets(str);
	strcpy(tem_str,str);
	strrev(str);
	
	if(strcmp(tem_str,str)==0)
	printf("String is palindrome string");
	
	else
	printf("String is  not palindrome string");
	
	return 0;
}

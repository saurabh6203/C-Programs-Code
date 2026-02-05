#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char str1[10];
	int i=0, count=0;
	printf("enter the string\n");
	scanf("%s",&str1);
	
	for(i=0;i<10;i++)
	{
		if(str1[i]=='A'||str1[i]=='E'||str1[i]=='I'||str1[i]=='O'||str1[i]=='U')
		{
			count++;
		
		}
		 
	}
	    printf("no of vowels in my name is:%d\n",count);
	    return 0;
}

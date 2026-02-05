// program to check the number of vowels :

#include<stdio.h>
#include<conio.h>
#include<string.h>
int main()


{   char name[10];
	int i,count=0;
	printf("Enter your name : ");
	gets(name);
	
	for(i=0;i<10;i++)
	{
		if(name[i]=='a'||name[i]=='A'|| name[i]=='e'||name[i]=='E'||name[i]=='i'||name[i]=='I'||name[i]=='o'||name[i]=='O'|| name[i]=='u'||name[i]=='U')
		   {
		   	count++;
		   }
	}
	printf("The number of vowels in my name is : %d",count);
	return 0;
	
}

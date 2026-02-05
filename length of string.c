#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char name[10];
	int i,count=0,t=0;
	
	printf("enter your first name:");
	gets(name);
	
	t=strlen(name);
	 for(i=0;i<10;i++)
	 {
	 	if(name[i]=='A'||name[i]=='E'||name[i]=='I'||name[i]=='O'||name[i]=='U')
	 
	 	
		{
			count++;
		
		}
		 
	}
	    printf("no of vowels in my name is:%d\n",t);
	    return 0;
}

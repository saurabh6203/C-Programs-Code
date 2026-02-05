#include<stdio.h>
#include<conio.h>
#include<string.h>
//#include<ctype.h>


int main()
{
	char sent[50],ch;
	int i,vcount=0,len;
	
	printf("Enter the sentence\n");
	gets(sent);
	len=strlen(sent);
	
	for(i=0;i<len;i++)
	{
		ch=sent[i];
		if (i==0 || ch==' ' || ch==',' || ch=='&'||ch=='-'||(ch=='.' && i!=(len-1)))
		{
			ch=i==0?sent[i]:sent[i+1]; 
			ch=toupper(ch);
		if(ch=='A'|| ch=='E'|| ch=='I' || ch=='O' || ch=='U')
		{
			vcount++;
		}
		}
		
	}
	printf("Number of vowels in given sentences are :%d\n",vcount);
	return 0;
			
		
}

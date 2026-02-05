/* wap to count number of words in given sentences 
,
;
/
!
.
*/

#include<stdio.h>
#include<conio.h>
#include<string.h>

int main()
{
	char sent[100],ch;
	int wcount,len,x;
	
	printf("Enter a string\n");
	gets(sent);
	len=strlen(sent);
	
	for(x=0;x<len;x++)
	{
		ch=sent[x];
		if(ch== ' '|| ch==';' || ch=='/'|| ch == '!' || ch == '.' || ch == '_')
		wcount=wcount+1;
		
	}
	  printf("Number of words %d",wcount);
	  return 0;
}

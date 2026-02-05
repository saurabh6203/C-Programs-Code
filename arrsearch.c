/* wap to read 10 numbers in an array and search an item on that array */

#include<stdio.h>
#include<conio.h>

int main()
{
	int arr[10],svalue,i,found=0;
	printf("Enter 10 numbers\n");
	
	for(i=0;i<10;i++)
	{
		scanf("%d",&arr[i]);
		
	}
	printf("Enter a number to search\n");
	scanf("%d",&svalue);
	
	for(i=0;i<10;i++)
	{
		if(arr[i]==svalue)
		{
			found=1;
			break;
			
		}
	}
		if(found==1)
		{
			printf("you are at right path");
		}
		
		else
			printf("Not found");
			return 0;

	}

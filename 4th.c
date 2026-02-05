#include<stdio.h>
#include<conio.h>

int main()
{
	int n,i,cnt=0;          ;
	printf("Enter a number\n");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		cnt++;
	}
	 if(cnt==2){
	 	printf("given number %d is prime number\n",n);
	 }
	 
	 else
	 {
	 	printf("given number %d is not prime\n",n);
	 }
	return 0;
	
}

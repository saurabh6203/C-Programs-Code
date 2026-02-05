//wap to find nCr by using udf
//nCr=!n/(!r*!n-r)

#include<stdio.h>
//#include<conio.h>

int getFact(int n);
void calculateNcr(int n,int r);

int main()
{
    int n,r;
	printf("Enter n and r for calulation\n");
	scanf("%d%d",&n,&r);
	calculateNcr(n,r);
	return 0;	
}

int getFact(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
		
	}
	return fact;
}
void calculateNcr(int n,int r)
{
	int ncr;
	ncr=getFact(n)/(getFact(r)*getFact(n-r));
	printf("Value of NCR : %d",ncr);
}


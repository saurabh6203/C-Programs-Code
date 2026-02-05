/* Calculator Program */

#include"stdio.h"

int main()
{
	int a=12, b=7;
	int sum,substract,multiply,quotient,remainder;
	
	sum = a+b;
	substract = a-b;
	multiply = a*b;
	quotient = a/b;
	remainder = a%b;
	
	printf("Sum is:%d\n",sum);
	printf("Substract is:%d\n",substract);
	printf("Multiply is:%d\n",multiply);
	printf("Quotient is :%d\n",quotient);
	printf("Remainder is :%d",remainder);
	
	return 0;
	
}

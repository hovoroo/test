#define _CRT_SECURE_NO_WARNINGS		
#include <stdio.h>

void main ()
{
	int a, b;
	int result;

	printf("Enter first number : ");
	scanf_s("%d", &a);
	printf("Enter second number : ");
	scanf_s("%d", &b);

	result = a + b;	
	printf("The sum of %d and %d is %d\n", a, b, result);	

	result = a - b;
	printf("The difference of %d and %d is %d\n", a, b, result);

	result = a * b;
	printf("The product of %d and %d is %d\n", a, b, result);

	result = a / b;
	printf("The quotient of %d and %d is %d\n", a, b, result);

	return;
}

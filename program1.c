#include <stdio.h>

int factorial(int a){

	int x = 1;

	for(int i = 1;i <= a;i++){

		x *= i;

	}

	return x;

}

void main(){

	int num,fact;
	
	printf("Enetr number : ");
	scanf("%d",&num);

	fact = factorial(num);

	printf("Factorial of a number is %d\n",fact);

}

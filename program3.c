#include <stdio.h>

int square(int a){

	return a*a;

}

void main(){

	int num1,num2;

	printf("Enter number1 : ");
	scanf("%d",&num1);

	printf("Enter number2 : ");
	scanf("%d",&num2);

	printf("Square between %d and %d\n",num1,num2);

	for(int i = num1+1;i < num2;i++){

		printf("%d\n",square(i));

	}

}

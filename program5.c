#include <stdio.h>

int prime(int num){

	int count = 0;

	for(int i = 1;i <= num/2;i++){

		if(num % i == 0){

			count++;

		}

	}

	if(count == 1){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;
	
	printf("Enter number : ");
	scanf("%d",&num);

	if(prime(num)){

		printf("Prime number\n");

	}else{

		printf("Not a prime number\n");

	}

}

#include <stdio.h>

int harshad(int num){

	int sum = 0,x = num;

	while(x > 0){

		sum += x%10;
		x = x / 10;

	}

	if(num % sum == 0){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;

	printf("Enter number : ");
	scanf("%d",&num);

	if(harshad(num)){

		printf("Harshad number\n");

	}else{

		printf("Not a harshad number\n");

	}

}

#include <stdio.h>

int armstrong(int num){

	int count = 0,x = num,sum = 0,prod;

	while(x > 0){

		count++;
		x = x / 10;

	}

	x = num;

	while(x > 0){

		prod = 1;

		for(int i = 1;i <= count;i++){

			prod *= x%10;

		}

		sum += prod;
		x = x / 10;

	}

	if(sum == num){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;

	printf("Enter number : ");
	scanf("%d",&num);

	if(armstrong(num)){

		printf("Armstrong number\n");

	}else{

		printf("Not an Armstrong number\n");

	}

}

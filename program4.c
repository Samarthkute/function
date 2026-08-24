#include <stdio.h>

int strong(int a){

	int sum = 0,num,prod;
	num = a;

	while(num > 0){

		prod = 1;

		for(int i = 1;i <= num%10;i++){

			prod *= i;

		}

		sum += prod;
		num = num/10;

	}

	if(sum == a){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;

	printf("Enter number : ");
	scanf("%d",&num);

	if(strong(num)){

		printf("Strong number\n");

	}else{

		printf("Not a strong number\n");

	}

}

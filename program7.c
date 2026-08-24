#include <stdio.h>

int duck(int num){

	int count = 0,x;
	x = num;

	while(x > 0){

		if(x%10 == 0){

			count++;

		}

		x = x / 10; 

	}

	if(count > 0){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;

	printf("Enter number : ");
	scanf("%d",&num);

	if(duck(num)){

		printf("Duck number\n");

	}else{

		printf("Not duck number\n");

	}

}

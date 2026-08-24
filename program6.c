#include <stdio.h>

int palindrome(int num){

	int temp = 0,x;
	x = num;

	while(x > 0){

		temp = temp*10 + x%10;

		x = x / 10;

	}

	if(temp == num){

		return 1;

	}else{

		return 0;

	}

}

void main(){

	int num;

	printf("Enter number : ");
	scanf("%d",&num);

	if(palindrome(num)){

		printf("Palindrome number\n");

	}else{

		printf("Not a palindrome number\n");

	}

}

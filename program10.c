#include <stdio.h>

int size;

void cube(int* arr){

	int temp;

	for(int i = 0;i < size;i++){

		temp = *(arr+i);
		*(arr+i) = temp*temp*temp;

	}

}

void main(){

	printf("Enter size : ");
	scanf("%d",&size);

	int arr[size];

	printf("Enter element : \n");

	for(int i = 0;i < size;i++){

		scanf("%d",&arr[i]);

	}

	cube(arr);

	printf("after cubing :\n");

	for(int i = 0;i < size;i++){

		printf("%d\n",arr[i]);

	}

}

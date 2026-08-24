#include <stdio.h>

char* identify(char ch){

	if(ch >= 'a' && ch <= 'z'){

		return "lowercase";

	}else if(ch >= 'A' && ch <= 'Z'){

		return "UPPERCASE";

	}else{

		return "Invalid";

	}

}

void main(){

	char ch;
	char *ptr; 

	printf("Enter character : ");
	scanf("%c",&ch);

	ptr = identify(ch);

	printf("the character is a %s\n",ptr);

}

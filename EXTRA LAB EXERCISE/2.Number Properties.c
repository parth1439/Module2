// Write a C program that takes an integer from the user and checks the following using different operators: 
#include<stdio.h>
main(){
	//Whether the number is even or odd.
	int n;
	printf("ente a number=");
	scanf("%d",&n);
	
	if(n%2==0){
		printf("%d is even number\n",n);
	}	
	else {
	printf("%d is odd number\n",n);
	}
	
	
	// Whether the number is positive, negative, or zero.
	int number;
	if(n> 0){
		printf("%d postivie number\n",n);
	}
	else if(n < 0){
		printf("%d negetive number\n",n);
	}
	else{
		printf("number is zero \n");
	}
	
	//Whether the number is a multiple of both 3 and 5.
	
	if(n%3==0 && n%5==0){
		printf("value is multiple by 3 and 5");
	}
	else{
		printf("value is not multiple ny 3 and 5");
	}
}


#include<stdio.h>
main(){
	int num1,num2,num3;
	int largest,smallest;
	
	printf("enter first number");
	scanf("%d",&num1);
	printf("enter second number");
	scanf("%d",&num2);
	printf("enter third number");
	scanf("%d",&num3);
	
	if(num1>=num2 && num1>=num3){
		largest = num1;
	}
	else if(num2>=num1 && num2>=num3){
		largest = num2;
	}
	else{
		largest = num3;
	}
	
	
	if(num1<=num2 && num1<=num3){
		smallest = num1;
	}
	else if(num2<=num1 && num2<=num3){
		smallest = num2;
	}
	else{
		smallest = num3;
	}
	
	printf("largest number =%d",largest);
	printf("\nsmallest number =%d",smallest);
	
	
}

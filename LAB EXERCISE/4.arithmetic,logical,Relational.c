//Write a C program that accepts two integers from the user and performs arithmetic, relational, and logical operations on them. Display the results.
#include<stdio.h>
main(){
	int a,b,c,d;
	printf("1st value is=");
	scanf("%d",&a);
	printf("2nd value is=");
	scanf("%d",&b);
	
	
	//arithmetic operator
	printf("a+b = %d\n",a+b);
	printf("a-b = %d\n",a-b);
	printf("a*b = %d\n",a*b);
	printf("a/b = %d\n",a/b);
	printf("a%b = %d\n",a%b);
	
	//logical opertor
	printf("a & b= %d \n",a&b);
	printf("a || b= %d \n",a||b);
	printf("a ! b= %d \n",a||b);
	
	// relational opertor
	printf("a == b= %d \n",a==b);
	printf("a != b= %d \n",a!=b);
	printf("a > b= %d \n",a>b);
	printf("a < b= %d \n",a<b);
	printf("a >= b= %d \n",a>=b);	
	printf("a <= b= %d \n",a<=b);
		
}

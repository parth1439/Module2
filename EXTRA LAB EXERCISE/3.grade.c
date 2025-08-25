//Grade Calculator " Write a C program that takes the marks of a student as input and displays the corresponding grade based on the following conditions: 
// Marks > 90: Grade A o
// Marks > 75 and <= 90: Grade B
//  Marks > 50 and <= 75: Grade C
//  Marks <= 50: Grade D 
//" Use if-else or switch statements for the decision-making process.

#include<stdio.h>
main(){
	int marks;
	printf("enter a marks(1-100)");
	scanf("%d",&marks);
	
	if(marks>90){
		printf("A grade\n");
	}
	else if(marks>=75 && marks<=90){
		printf("B grade\n");
	}
	else if(marks>50 && marks<=75){
		printf("C grade\n");
	}
	else if(marks<=50){
		printf("D grade\n");
	}
}

// Write a C program that includes variables, constants, and comments. 
//Declare and use different data types (int, char, float) and display their values.
#include<stdio.h>
main(){
	int age = 20; 		// integer variable
	char grade = 'A';   // Character variable
    float height = 5.8; // Float (decimal) variable
    
        // Constant declaration
    const float PI = 3.14;       // Constant value of PI
    // Displaying values using printf
    printf("Student Details:\n");
    printf("Age: %d years\n", age);
    printf("Grade: %c\n", grade);
    printf("Height: %.1f feet\n", height);
    printf("Value of PI: %.2f\n", PI);  // Showing constant value


}

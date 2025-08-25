/*Write a C program to check if a number is even or odd using an if-else statement.
 Extend the program using a switch statement to display the month name based on the user's input (1 for January, 2 for February, etc.).*/
#include<stdio.h>
main(){
	int num,month;
	printf("enter a number");
	scanf("%d",&num);
	
	if(num%2==0){
		printf("even number");
	}
	else{
		printf("odd number");
	}
	 
	 printf("enter a number(1-12) months");
	 scanf("%d",&month);
	 switch(month){
	 	case 1:
		 printf("january\n");
	 	break;
	 	case 2:
		 printf("february\n");
	 	break;
	 		case 3:
			 printf("March\n");
	 	break;
	 		case 4:
			 printf("April\n");
	 	break;
	 		case 5:
			 printf("May\n");
	 	break;
	 		case 6:
			 printf("june\n");
	 	break;
	 		case 7:
			 printf("july\n");
	 	break;
	 		case 8:
			 printf("augest\n");
	 	break;
	 		case 9:
			 printf("september\n");
	 	break;
	 		case 10:
			 printf("October\n");
	 	break;
	 		case 11:
			 printf("November\n");
	 	break;
	 		case 12:
			 printf("december\n");
	 	break;
	 }
}

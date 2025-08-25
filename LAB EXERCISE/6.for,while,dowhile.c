//: Write a C program to print numbers from 1 to 10 using all three types of loops (while, for, do-while).
#include<stdio.h>
main(){
	//for loop
	int i;
	for(i=1; i<=10; i++){
		printf("%d\n",i);
	}


	//do  while loop
	
	i=1;
	do{
		printf("%d\n",i);
		i++;
	
	}while(i<=10);
	
	//while loop
	i=1;
	while(i<=10){
	
	printf("%d\n",i);
	i++;
}
}


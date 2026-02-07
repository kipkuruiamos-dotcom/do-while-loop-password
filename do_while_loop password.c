//program to display do while loop
/*
Description:program to display do while loop
Name:AMOS KIPKURUI
Reg no:BDSA-03-0013/2026
*/
#include<stdio.h>
int main(){
	int password;
	const int correct_password=1234;
	do{
		printf("enter the password:");
		scanf("%d",&password);
		if(password!=correct_password){
			printf("incorrect.try again.\n");
		}
	}while(password!=correct_password);
	printf("acces granted\n");
	
	}
/*
 ==========================================================================================================
Program: 24.c
Author : Adithi P
Descritpion :Write a program to create an orphan process.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main(void){
	if(!fork()){
		printf("Before execution of child, parent process id was %d \n",getppid());
		sleep(10);
		 printf("After execution of child, parent process id was %d \n",getppid());
	}
	else{
		printf("Parent Exited \n");
	}
}
/* Output: 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ cc 24.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
Parent Exited
Before execution of child, parent process id was 579
adithi@DESKTOP-B2HISG8:~/handson_1$ After execution of child, parent process id was 549
*/

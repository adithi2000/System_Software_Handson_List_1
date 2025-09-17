/*
 ==========================================================================================================
Program: 21.c
Author : Adithi P
Descritpion :Write a program, call fork and print the parent and child process id.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>

int main(void){
	int return_value = fork();

	if(return_value == 0){
		printf(" it is the child process with pid= %d and ppid = %d \n",getpid(),getppid());
	}
	else{
		printf("This is the parent process with pid = %d \n",getpid());
	}
}

/* 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ !vi
vi 21.c
adithi@DESKTOP-B2HISG8:~/handson_1$ !cc
cc 21.c
adithi@DESKTOP-B2HISG8:~/handson_1$ !.
./a.out
This is the parent process with pid = 603
 it is the child process with pid= 604 and ppid = 603 */



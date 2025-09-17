/*
 ==========================================================================================================
Program: 3.c
Author : Adithi P
Descritpion : Write a program to create a file and print the file descriptor value. Use creat () system call
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/stat.h>
#include<string.h>
#include<fcntl.h>

int main(void){
	int fd1;
	fd1=creat("file2",0744);
	printf("fd = %d \n",fd1);
}

/* Output 
 *adithi@DESKTOP-B2HISG8:~/handson_1$ vi 3.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 3.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
fd = 3
 * /

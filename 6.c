/*
 ==========================================================================================================
Program: 6.c
Author : Adithi P
Descritpion :Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(void){
        char buff[80];
	read(0,buff,sizeof(buff));
	write(1,buff,sizeof(buff));
}

/* Output:
 adithi@DESKTOP-B2HISG8:~/handson_1$ vi 6.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 6.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
HI THIS IS FROM STDIN
HI THIS IS FROM STDIN
*/


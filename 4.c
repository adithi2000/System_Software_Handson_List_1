
/*
 ==========================================================================================================
Program: 4.c
Author : Adithi P
Descritpion :Write a program to opne an existing file with read write mode. try O_EXCL flas also.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(void){
        int fd2;
        fd2= open("file2", O_EXCL|O_RDWR , 0744);
        printf("fd = %d \n",fd2);
}
/*Output :
 adithi@DESKTOP-B2HISG8:~/handson_1$ vi 4.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 4.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
fd = 3
 */

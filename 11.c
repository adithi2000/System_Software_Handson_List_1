/*
 ==========================================================================================================
Program: 11.c
Author : Adithi P
Descritpion : Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl
Date : 6th September,2025
===========================================================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(void){
        int fd3;
        fd3= open("file6",O_RDWR , 0744);
        int fd2 =dup(fd3);
	int fd1 = dup2(fd3,10);
	int fd0= fcntl(fd3,F_DUPFD,0);
        printf("fd1 =  %d fd2= %d fd3 = %d fd4= %d",fd3,fd2,fd1,fd0);



}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 11.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 11.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
fd1 =  3 fd2= 4 fd3 = 10 fd4= 5 */

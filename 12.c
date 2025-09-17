/*
 ==========================================================================================================
Program: 12.c
Author : Adithi P
Descritpion : Write a program to find out the opening mode of a file. Use fcntl.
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
        fd3= open("file4",O_RDWR , 0744);
	int flags= fcntl(fd3,F_GETFL);
	printf("access mode = %d",flags);
	int accessMode=flags & O_ACCMODE;
	if (accessMode == O_RDONLY) {
        printf("File is opened in Read Only mode\n");
    } else if (accessMode == O_WRONLY) {
        printf("File is opened in Write Only mode\n");
    } else if (accessMode == O_RDWR) {
        printf("File is opened in Read Write mode\n");
    }

}
/*output 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 12.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 12.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
access mode = 32770File is opened in Read Write mode */

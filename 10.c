/*
 ==========================================================================================================
Program: 10.c
Author : Adithi P
Descritpion :Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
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
        fd3= open("file5",O_RDWR , 0744);
        write(fd3,"Hello hi ",10);
        lseek(fd3,10L,SEEK_CUR);
        int fd2 =dup(fd3);
        write(fd3,"BYE ALL !",10);
        printf("%d %d",fd2,fd3);


}
/* Output
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 10.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 10.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
4 3
adithi@DESKTOP-B2HISG8:~/handson_1$ od -c file5
0000000   H   e   l   l   o       h   i      \0  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   B   Y   E       A   L   L       !  \0
0000036
*/


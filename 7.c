/*
 ==========================================================================================================
Program: 7.c
Author : Adithi P
Descritpion :Write a program to copy file1 into file2 ($cp file1 file2).
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(void){
        int fd1,fd2;
        fd1= open("file3", O_RDONLY);
       	fd2=open("file4",O_RDWR);
	char buff[100];
	while(read(fd1,buff,sizeof(buff)) > 0){
	write(fd2,buff,sizeof(buff));
	lseek(fd2,0,SEEK_CUR);
	}
}
/*Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 7.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 7.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
adithi@DESKTOP-B2HISG8:~/handson_1$ vi 7.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cat file3
Hi this is adithi, nice to do lab
This is lab excercise 8
.
adithi@DESKTOP-B2HISG8:~/handson_1$ cat file4
Hi this is adithi, nice to do lab
This is lab excercise 8
*/

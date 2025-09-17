/*
 ==========================================================================================================
Program: 8.c
Author : Adithi P
Descritpion : Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(int argc,char *argv[]){
	if(argc != 2){
		perror("No proper usage of command done, no file name specified");
	}
	char *fname;
	fname = argv[1];
	if(!fname){
		perror("no proper file name specified \n");
	}
        int fd1;
	fd1=open(fname,O_RDONLY,0744);
	char ch;

	while(read(fd1,&ch,1)){
		if(ch == '\n'){
			getchar();
		}
		write(1,&ch,1);
	}
	close(fd1);
}
/*Output 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 8.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 8.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out file3
Hi this is adithi, nice to do lab

This is lab excercise 8

.*/

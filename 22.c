/*
 ==========================================================================================================
Program: 22.c
Author : Adithi P
Descritpion :Write a program, open a file, call fork, and then write to the file by both child as well as the parent processes.
Check output of the file.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<string.h>
#include<stdlib.h> //for exit()
#include<sys/wait.h>
int main(int argc , char *argv[]){
	if(argc == 1){
		perror("there is no proper filename specified to be opened");
		exit(1);
	}
	int fd1=open(argv[1],O_CREAT|O_RDWR,0744);
	if(fd1 == -1){
		perror("File opening unsucessful");
		exit(1);
	}
	int ret_val = fork();
	if(ret_val == -1){
		perror("fork() uncessful");
		exit(1);
	}
	char *buff;
	if( ret_val == 0){
		lseek(fd1,1,SEEK_CUR);
		buff = "This is written by child \n";
		write(fd1,buff,strlen(buff));
	}
	else{
		lseek(fd1,1,SEEK_CUR);
		buff = "this is written by parent \n";
		write(fd1,buff,strlen(buff));
	}
	wait(0);
	close(fd1);
}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 22.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 22.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out fork_test.txt
adithi@DESKTOP-B2HISG8:~/handson_1$ more fork_test.txt
this is written by parent
This is written by child */	

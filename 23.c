/*
 ==========================================================================================================
Program: 23.c
Author : Adithi P
Descritpion :Write a program to create A Zombie state of the running program.
Date : 6th September,2025
===========================================================================================================
*/
#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>

int main(void){
	int retval = fork();
	if(!retval){
		printf("Before Zombie pid = %d,ppid = %d \n",getpid(),getppid());
		sleep(3);
		exit(0);
	}
	else{
		
	printf("this is parent pid = %d \n",getpid());
		sleep(100);
	}
}

/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
this is parent pid = 861
Before Zombie pid = 862,ppid = 861

^Z
[2]+  Stopped  
 * ps -elf | grep a.out
0 S adithi       861     778  0  80   0 -   670 hrtime 12:08 pts/2    00:00:00 ./a.out
1 Z adithi       862     861  0  80   0 -     0 -      12:08 pts/2    00:00:00 [a.out] <defunct>
0 S adithi       864     802  0  80   0 -  1023 pipe_r 12:08 pts/3    00:00:00 grep --color=auto a.out */


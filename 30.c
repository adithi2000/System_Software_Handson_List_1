/*
 ==========================================================================================================
Program: 30.c
Author : Adithi P
Descritpion :Write a program to run a script at a specific time using a Daemon process.
Date : 6th September,2025
===========================================================================================================
*/
#include<unistd.h>
#include<sys/stat.h>
#include<stdio.h>
#include<stdlib.h>

int main(void){
	if(!fork()){
		setsid();
		chdir("/");
		umask(0);
		while(1){
			sleep(4);
			printf("child pid is %d \n",getpid());
			printf("Daemon process is running....");
		}
	}
	else{
		exit(0);
	}
}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ Daemon process is running....child pid is 666
 adithi@DESKTOP-B2HISG8:~/handson_1$ ps -ef | grep 666
adithi       666     341  0 15:11 ?        00:00:00 ./a.out
adithi       678     440  0 15:13 pts/2    00:00:00 grep --color=auto 666
 */

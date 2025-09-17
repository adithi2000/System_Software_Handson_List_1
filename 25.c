/*
 ==========================================================================================================
Program: 25.c
Author : Adithi P
Descritpion :Write a program to create 3 child process.The parent should wait for a particular child(use waitpid system call).
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
int main(void){
	int proc1,proc2,proc3;
	if(!(proc1=fork())){
		printf("Fork 1 Sucessful, parent pid is %d and child pid is %d \n",getppid(),getpid());
		sleep(3);
	}
	else{
		if(!(proc2=fork())){
			printf("Fork 2 sucessfull ,parent pid is %d and child pid is %d \n",getppid(),getpid());
		sleep(6);
		}
		else{
			if(!(proc3=fork())){
				printf("Fork 3 sucessfull ,parent pid is %d and child pid is %d \n",getppid(),getpid());
				sleep(9);
			}
			else{
				sleep(3);
				printf("waiting for last child %d to exit \n",proc3);
				waitpid(proc3,NULL,0);
				printf("Child exit sucessful \n");
			}
		}
	}
}

/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ cc 25.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
Fork 1 Sucessful, parent pid is 672 and child pid is 673
Fork 2 sucessfull ,parent pid is 672 and child pid is 674
Fork 3 sucessfull ,parent pid is 672 and child pid is 675
waiting for last child 675 to exit
Child exit sucessful 
*/

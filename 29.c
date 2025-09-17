/*
 ==========================================================================================================
Program: 29.c
Author : Adithi P
Descritpion :Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).
Date : 6th September,2025
===========================================================================================================
*/
#include<sys/types.h>
#include<sched.h>
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
struct sched_param p;
int main(void){
	p.sched_priority=10;
	printf("return_value = %d \n",sched_setscheduler(0,SCHED_FIFO,&p));
	perror("Changing of Policy : ");
	printf("The scheduling priority now is %d \n",sched_getscheduler(getpid()));

	printf("return_value = %d \n",sched_setscheduler(0,SCHED_RR,&p));
        printf("The scheduling priority now is %d \n",sched_getscheduler(getpid()));
}
/*Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 29.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 29.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
return_value = -1
Changing of Policy : : Operation not permitted
The scheduling priority now is 0
return_value = -1
The scheduling priority now is 0
adithi@DESKTOP-B2HISG8:~/handson_1$ sudo ./a.out
return_value = 0
Changing of Policy : : Success
The scheduling priority now is 1
return_value = 0
The scheduling priority now is 2 */


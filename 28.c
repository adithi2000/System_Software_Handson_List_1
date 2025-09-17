/*
 ==========================================================================================================
Program: 28.c
Author : Adithi P
Descritpion :Write a program to get maximum and minimum real time priority.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<sys/types.h>
#include<sched.h>

int main(void){
	printf("The maximum real time priority for FIFO is %d \n",sched_get_priority_max(SCHED_FIFO));
	printf("The minimum real time priority for FIFO is %d \n",sched_get_priority_min(SCHED_FIFO));
	printf("The maximum real time priority for Round Robin is %d \n",sched_get_priority_max(SCHED_RR));
	printf("The minimum real time priority for Round Robin is %d \n",sched_get_priority_min(SCHED_RR));
	 printf("The maximum priority for OTHER is %d \n",sched_get_priority_max(SCHED_OTHER));
        printf("The minimum  priority for OTHER is %d \n",sched_get_priority_min(SCHED_OTHER));

}
/* Output: 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 28.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 28.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
The maximum real time priority for FIFO is 99
The minimum real time priority for FIFO is 1
The maximum real time priority for Round Robin is 99
The minimum real time priority for Round Robin is 1
The maximum priority for OTHER is 0
The minimum  priority for OTHER is 0 */


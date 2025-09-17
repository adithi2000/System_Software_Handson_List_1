/*
 ==========================================================================================================
Program: 20.c
Author : Adithi P
Descritpion :Find out the priority of your running program. Modify the priority with nice command.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/resource.h>

int main(void){
printf("Current process Priority : %d \n",getpriority(PRIO_PROCESS,0));
nice(-4);
printf("Modified Priority : %d \n",getpriority(PRIO_PROCESS,0));
setpriority(PRIO_PROCESS,0,5);
printf("the modified priority after set priority is %d \n",getpriority(PRIO_PROCESS,0));
}

/* Output
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 20.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 20.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
Current process Priority : 0
Modified Priority : 0
the modified priority after set priority is 5 */


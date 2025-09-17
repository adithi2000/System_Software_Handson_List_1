/*
 ==========================================================================================================
Program: 13.c
Author : Adithi P
Description: Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(void){
     fd_set rdfs;
     struct timeval tv;
     int retval;
     FD_ZERO(&rdfs);
     FD_SET(0,&rdfs);
     tv.tv_sec=5;
     tv.tv_usec=0;
      retval = select(1, &rdfs, NULL, NULL, &tv);
      if (retval ==-1)
 perror("Error occurred");
 else if (retval)
 printf("Data is available for reading within 5 seconds");
 else
 printf("Data is not available for reading within 5 seconds");
 }
/* Output
 * record.txt
adithi@DESKTOP-B2HISG8:~/handson_1$ vi 13.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 13.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out

Data is available for reading within 5 secondsadithi@DESKTOP-B2HISG8:~/handson_1$ */


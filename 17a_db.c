/*
 ==========================================================================================================
Program: 17a_db.c
Author : Adithi P
Descritpion :Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit
Date : 6th September,2025
===========================================================================================================
*/

// DB creation 
//
#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>

int main(void){
    int fd;
    struct{
	    int ticket_no;

}db;
db.ticket_no=10;
fd=open("db",O_CREAT|O_RDWR,0744);
write(fd,&db,sizeof(db));
read(fd,&db,sizeof(db));
printf("Ticket no is : %d \n",db.ticket_no);
}



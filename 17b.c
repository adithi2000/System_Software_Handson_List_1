/*
 ==========================================================================================================
Program: 17b.c
Author : Adithi P
Descritpion : Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date : 6th September,2025
===========================================================================================================
*/
// Write Lock 
//
#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>

int main(void){
	struct{
		int ticket_no;
	}db;
        struct flock rlock;
        int fd;
        rlock.l_type=F_WRLCK;
        rlock.l_whence=SEEK_SET;
        rlock.l_start=0;
        rlock.l_len=0;
        rlock.l_pid=getpid();
        fd = open("db",O_RDWR,0744);
	read(fd,&db,sizeof(db));
        printf("before entering into critical section\n");
        fcntl(fd,F_SETLKW,&rlock);
	printf("Current ticket number is %d \n",db.ticket_no);
	db.ticket_no++;
	printf("Ticket Number new is %d \n",db.ticket_no);
        rlock.l_type=F_UNLCK;
        fcntl(fd,F_SETLK,&rlock);
}

/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ cc 17b.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 17a_db.c -o db.o
adithi@DESKTOP-B2HISG8:~/handson_1$ ./db.o
Ticket no is : 10
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
before entering into critical section
Current ticket number is 10
Ticket Number new is 11 */

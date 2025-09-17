/*
 ==========================================================================================================
Program: 18b.c
Author : Adithi P
Descritpion :Write a program to perform Record locking.
a. Implement write lock

Date : 6th September,2025
FOR OUTPUT REFER TO 18_Output.txt
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<stdlib.h>

int main(void){
	int fd,input;
	struct {
		int train_num;
		int ticket_count;
	}db;

	fd=open("record.txt",O_RDWR);

	printf("Select train number : \n");
	scanf("%d",&input);
       // Write
	struct flock lock;
	lock.l_type=F_WRLCK;
	lock.l_whence=SEEK_SET;
	lock.l_start=(input-1)*sizeof(db);
	lock.l_len=sizeof(db);
	lock.l_pid=getpid();
	fcntl(fd, F_GETLK, &lock);
	while(lock.l_type==F_RDLCK) { 
		 printf("Read lock already implemented \n");
	sleep(3);
	fcntl(fd, F_GETLK, &lock);
	}
	printf("Write Lock will be implemented \n");
	lseek(fd,(input-1)*sizeof(db),SEEK_SET);
	read(fd,&db,sizeof(db));
	printf("before entering CS \n");
	lock.l_type=F_WRLCK;
	fcntl(fd,F_SETLKW,&lock);

	printf("In CS\n");
	printf("Train number entered %d \n",db.train_num);
	printf("Initial ticket count %d \n" , db.ticket_count);
	db.ticket_count++;
	printf("New ticket count will be %d \n",db.ticket_count);
	lseek(fd,-1*sizeof(db),SEEK_CUR);
	write(fd,&db,sizeof(db));
	printf("To book the ticket press Enter \n");
	getchar();
	getchar();
	lock.l_type=F_UNLCK;
	fcntl(fd,F_SETLK,&lock);
}


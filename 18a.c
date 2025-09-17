/*
 ==========================================================================================================
Program: 18a.c
Author : Adithi P
Descritpion : Write a program to perform Record locking.
a. Implement write lock
b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
Date : 6th September,2025
FOR OUTPUT REFER TO 18_Output.txt
===========================================================================================================
*/
//db creation
//
#include<stdio.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<unistd.h>
#include<stdlib.h>

int main(void){
	int i,fd;
	struct{
		int train_num;
		int ticket_count;
	}db[3];
	for(i=0;i<3;i++){
		db[i].train_num=i+1;
		db[i].ticket_count=0;
	}
	fd=open("record.txt",O_RDWR|O_CREAT,0744);
	write(fd,db,sizeof(db));
	close(fd);
}

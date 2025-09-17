
/*
 ==========================================================================================================
Program: 16b.c
Author : Adithi P
Descritpion :Write a program to perform mandatory locking.
b. Implement read lock.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>

int main(void){
	struct flock rlock;
	int fd;
	rlock.l_type=F_RDLCK;
	rlock.l_whence=SEEK_SET;
	rlock.l_start=0;
	rlock.l_len=0;
	rlock.l_pid=getpid();
        fd = open("file3",O_RDWR,0744);
	printf("before entering into critical section read \n");
	fcntl(fd,F_SETLKW,&rlock);
	printf("Inside CS read \n");
	printf("Enter to Unlock \n");
	getchar();
	printf("unlocked\n");
	rlock.l_type=F_UNLCK;
	fcntl(fd,F_SETLK,&rlock);
	printf("finish \n");
}
 /* Output:
  * adithi@DESKTOP-B2HISG8:~/handson_1$ ./16b.out
before entering into critical section read
Inside CS read
Enter to Unlock

unlocked
finish */

         

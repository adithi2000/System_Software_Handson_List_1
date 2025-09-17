/*
 ==========================================================================================================
Program: 16a.c
Author : Adithi P
Descritpion :Write a program to perform mandatory locking.
a. Implement write lock.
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
        rlock.l_type=F_WRLCK;
        rlock.l_whence=SEEK_SET;
        rlock.l_start=0;
        rlock.l_len=0;
        rlock.l_pid=getpid();
        fd = open("file3",O_RDWR,0744);
        printf("before entering into critical section write \n");
        fcntl(fd,F_SETLKW,&rlock);
        printf("Inside CS write \n");
        printf("Enter to Unlock \n");
        getchar();
        printf("unlocked\n");
        rlock.l_type=F_UNLCK;
        fcntl(fd,F_SETLK,&rlock);
        printf("finish \n");
}
/*output 
 * adithi@DESKTOP-B2HISG8:~/handson_1$ ./16a.out
before entering into critical section write
Inside CS write
Enter to Unlock

unlocked
finish */


/*
 ==========================================================================================================
Program: 19.c
Author : Adithi P
Descritpion :Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/time.h>

unsigned long long int rdtsc(){
	unsigned long long curr_time;
	__asm__ __volatile__("rdtsc":"=A"(curr_time));
	return curr_time;
}
int main(void){
        long long int start,end;
        pid_t pid_;
	start = rdtsc();
        pid_ = getpid();
	printf("pid is %d \n",pid_);
	end=rdtsc();
	printf("time taken is %llu nanoseconds \n",end-start);
       
}

/* Output
 adithi@DESKTOP-B2HISG8:~/handson_1$ !cc
cc 19_1.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
pid is 597 time taken is 239593 nano seconds */

                                      

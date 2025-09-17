/*
 ==========================================================================================================
Program: 26.c
Author : Adithi P
Descritpion : Write a program to execute an executable program
 * a. Use some executable program
 * b. pass some input to an executable program
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main(int argc , char *argv[]){
        if(argc == 1){
                perror("there is no proper executable specified to be executed, command to be give is $./a.out path_of_exe command option(only 1 allowed) \n");
                exit(1);
        }
        else{
		printf("The executable specified is %s \n",argv[2]);
		printf("The executable path specified is %s \n",argv[1]);
		printf("options you have spcified is %s \n",argv[3]);
		printf("executing the executable program now \n");
		execl(argv[1],argv[2],argv[3],NULL);
		printf("execl not working \n");
	}
}
 /* Output:
  * adithi@DESKTOP-B2HISG8:~/handson_1$ cc 26.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out /bin/ls ls -altF
The executable specified is ls
The executable path specified is /bin/ls
options you have spcified is -altF
executing the executable program now
total 216
-rwxr-xr-x 1 adithi adithi 16128 Aug 31 04:31 a.out*
drwxr-xr-x 2 adithi adithi  4096 Aug 31 04:31 ./
drwxr-x--- 9 adithi adithi  4096 Aug 31 04:29 ../
-rw-r--r-- 1 adithi adithi   775 Aug 31 04:29 26.c
-rw-r--r-- 1 adithi adithi  1133 Aug 31 04:11 25.c
-rw-r--r-- 1 adithi adithi   627 Aug 31 03:37 24.c
-rw-r--r-- 1 adithi adithi   632 Aug 28 09:55 21.c
-rw-r--r-- 1 adithi adithi   714 Aug 28 09:54 20.c
-rw-r--r-- 1 adithi adithi   736 Aug 28 09:46 19_1.c
-rw-r--r-- 1 adithi adithi   933 Aug 28 09:37 19.c
-rw-r--r-- 1 adithi adithi   821 Aug 23 12:09 23.c
-rw-r--r-- 1 adithi adithi  1459 Aug 23 11:54 23_c_descp.txt
-rw-r--r-- 1 adithi adithi  1201 Aug 23 11:46 22.c
-rwxr--r-- 1 adithi adithi    55 Aug 23 11:45 fork_test.txt*
-rw-r--r-- 1 adithi adithi  3979 Aug 23 11:21 info.txt
-rw-r--r-- 1 adithi adithi   471 Aug 19 09:35 8.c
-rw-r--r-- 1 adithi adithi   198 Aug 19 09:32 6.c
-rw-r--r-- 1 adithi adithi   332 Aug 19 09:32 11.c
-rw-r--r-- 1 adithi adithi   840 Aug 19 09:32 9.c
-rw-r--r-- 1 adithi adithi   341 Aug 19 09:31 10.c
-rw-r--r-- 1 adithi adithi  1136 Aug 19 09:31 14.c
-rwxrwxr-x 1 adithi adithi 16136 Aug 19 09:23 8.out*
-rw-r--r-- 1 adithi adithi   504 Aug 18 17:34 13.c
-rwxr--r-- 1 adithi adithi    24 Aug 18 17:11 record.txt*
-rw-r--r-- 1 adithi adithi   966 Aug 18 17:11 18b.c
-rw-r--r-- 1 adithi adithi   353 Aug 18 16:56 18a.c
-rw-r--r-- 1 adithi adithi   686 Aug 18 16:49 17b.c
-rwxr--r-- 1 adithi adithi     4 Aug 14 09:51 db*
-rw-r--r-- 1 adithi adithi   317 Aug 14 09:50 17a_db.c
-rw-r--r-- 1 adithi adithi   657 Aug 14 09:44 16b.c
-rw-r--r-- 1 adithi adithi   554 Aug 14 09:40 16.c
-rw-r--r-- 1 adithi adithi   153 Aug 13 16:12 15.c
-rw-r--r-- 1 adithi adithi   560 Aug 13 14:18 12.c
-rwxr--r-- 1 adithi adithi    30 Aug 13 13:40 file5*
-rwxr--r-- 1 adithi adithi   100 Aug 13 13:39 file4*
-rwxr--r-- 1 adithi adithi    60 Aug 13 13:23 file3*
-rw-r--r-- 1 adithi adithi   288 Aug 13 13:18 7.c
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:09 file6*
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:09 file7*
-rw-r--r-- 1 adithi adithi   311 Aug 13 13:09 5.c
-rw-r--r-- 1 adithi adithi   218 Aug 13 13:07 4.c
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:03 file2*
-rw-r--r-- 1 adithi adithi   178 Aug 13 13:03 3.c
-rw-r--r-- 1 adithi adithi    67 Aug 12 15:23 2.c
prwxr--r-- 1 adithi adithi     0 Aug 12 15:21 myfifo1|
-rw-r--r-- 1 adithi adithi   172 Aug 12 15:21 1b.c
-rwxr--r-- 2 adithi adithi    17 Aug 12 15:17 file1*
-rwxr--r-- 2 adithi adithi    17 Aug 12 15:17 hardlink.txt*
lrwxrwxrwx 1 adithi adithi     5 Aug 12 15:17 softlink.txt -> file1*
-rw-r--r-- 1 adithi adithi   346 Aug 12 15:17 1.c
-rw------- 1 adithi adithi 12288 Aug 12 15:01 .1.c.swp 
*/

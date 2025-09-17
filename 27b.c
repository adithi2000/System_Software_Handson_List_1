/*
 ==========================================================================================================
Program: 27b.c
Author : Adithi P
Descritpion :Write a program to execute ls -Rl by the following system calls
b. execlp
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main(int argc , char *argv[]){
        if(argc == 1){
                perror("there is no proper executable specified to be executed, command to be give is $./a.out filename command/program_name option(only 1 allowed) \n");
                exit(1);
        }
        else{
                printf("The executable specified is %s \n",argv[2]);
                printf("The executable path specified is %s \n",argv[1]);
                printf("options you have spcified is %s \n",argv[3]);
                printf("executing the executable program now \n");
                // Arguments taken by execlp: file_name,program_name/command,options
                execlp(argv[1],argv[2],argv[3],NULL);
                printf("execl not working \n");
       }
}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ vi 27b.c
adithi@DESKTOP-B2HISG8:~/handson_1$ cc 27b.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out ls ls -Rl
The executable specified is ls
The executable path specified is ls
options you have spcified is -Rl
executing the executable program now
.:
total 204
-rw-r--r-- 1 adithi adithi   346 Aug 12 15:17 1.c
-rw-r--r-- 1 adithi adithi   341 Aug 19 09:31 10.c
-rw-r--r-- 1 adithi adithi   332 Aug 19 09:32 11.c
-rw-r--r-- 1 adithi adithi   560 Aug 13 14:18 12.c
-rw-r--r-- 1 adithi adithi   504 Aug 18 17:34 13.c
-rw-r--r-- 1 adithi adithi  1136 Aug 19 09:31 14.c
-rw-r--r-- 1 adithi adithi   153 Aug 13 16:12 15.c
-rw-r--r-- 1 adithi adithi   554 Aug 14 09:40 16.c
-rw-r--r-- 1 adithi adithi   657 Aug 14 09:44 16b.c
-rw-r--r-- 1 adithi adithi   317 Aug 14 09:50 17a_db.c
-rw-r--r-- 1 adithi adithi   686 Aug 18 16:49 17b.c
-rw-r--r-- 1 adithi adithi   353 Aug 18 16:56 18a.c
-rw-r--r-- 1 adithi adithi   966 Aug 18 17:11 18b.c
-rw-r--r-- 1 adithi adithi   933 Aug 28 09:37 19.c
-rw-r--r-- 1 adithi adithi   736 Aug 28 09:46 19_1.c
-rw-r--r-- 1 adithi adithi   172 Aug 12 15:21 1b.c
-rw-r--r-- 1 adithi adithi    67 Aug 12 15:23 2.c
-rw-r--r-- 1 adithi adithi   714 Aug 28 09:54 20.c
-rw-r--r-- 1 adithi adithi   632 Aug 28 09:55 21.c
-rw-r--r-- 1 adithi adithi  1201 Aug 23 11:46 22.c
-rw-r--r-- 1 adithi adithi   821 Aug 23 12:09 23.c
-rw-r--r-- 1 adithi adithi  1459 Aug 23 11:54 23_c_descp.txt
-rw-r--r-- 1 adithi adithi   627 Aug 31 03:37 24.c
-rw-r--r-- 1 adithi adithi  1133 Aug 31 04:11 25.c
-rw-r--r-- 1 adithi adithi  3736 Aug 31 04:33 26.c
-rw-r--r-- 1 adithi adithi  3759 Aug 31 14:26 27a.c
-rw-r--r-- 1 adithi adithi   894 Aug 31 14:30 27b.c
-rw-r--r-- 1 adithi adithi   178 Aug 13 13:03 3.c
-rw-r--r-- 1 adithi adithi   218 Aug 13 13:07 4.c
-rw-r--r-- 1 adithi adithi   311 Aug 13 13:09 5.c
-rw-r--r-- 1 adithi adithi   198 Aug 19 09:32 6.c
-rw-r--r-- 1 adithi adithi   288 Aug 13 13:18 7.c
-rw-r--r-- 1 adithi adithi   471 Aug 19 09:35 8.c
-rwxrwxr-x 1 adithi adithi 16136 Aug 19 09:23 8.out
-rw-r--r-- 1 adithi adithi   840 Aug 19 09:32 9.c
-rwxr-xr-x 1 adithi adithi 16128 Aug 31 14:30 a.out
-rwxr--r-- 1 adithi adithi     4 Aug 14 09:51 db
-rwxr--r-- 2 adithi adithi    17 Aug 12 15:17 file1
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:03 file2
-rwxr--r-- 1 adithi adithi    60 Aug 13 13:23 file3
-rwxr--r-- 1 adithi adithi   100 Aug 13 13:39 file4
-rwxr--r-- 1 adithi adithi    30 Aug 13 13:40 file5
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:09 file6
-rwxr--r-- 1 adithi adithi     0 Aug 13 13:09 file7
-rwxr--r-- 1 adithi adithi    55 Aug 23 11:45 fork_test.txt
-rwxr--r-- 2 adithi adithi    17 Aug 12 15:17 hardlink.txt
-rw-r--r-- 1 adithi adithi  3979 Aug 23 11:21 info.txt
prwxr--r-- 1 adithi adithi     0 Aug 12 15:21 myfifo1
-rwxr--r-- 1 adithi adithi    24 Aug 18 17:11 record.txt
lrwxrwxrwx 1 adithi adithi     5 Aug 12 15:17 softlink.txt -> file1 */

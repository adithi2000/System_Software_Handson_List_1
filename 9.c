/*
 ==========================================================================================================
Program: 9.c
Author : Adithi P
Descritpion :  Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change 
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include <time.h>

int main(void){
   	int fd1;
	struct stat fileStat;
	fd1 = open("file3",O_RDONLY);
	fstat(fd1,&fileStat);
	 printf("File: file3\n");
    printf("Inode: %ld\n", (long)fileStat.st_ino);
    printf("Number of hard links: %ld\n", (long)fileStat.st_nlink);
    printf("UID: %d\n", fileStat.st_uid);
    printf("GID: %d\n", fileStat.st_gid);
    printf("Size: %ld bytes\n", (long)fileStat.st_size);
    printf("Block size: %ld bytes\n", (long)fileStat.st_blksize);
    printf("Number of blocks: %ld\n", (long)fileStat.st_blocks);

    printf("Time of last access: %s", ctime(&fileStat.st_atime));
    printf("Time of last modification: %s", ctime(&fileStat.st_mtime));
    printf("Time of last change: %s", ctime(&fileStat.st_ctime));

        

}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ cc 9.c
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
File: file3
Inode: 55607
Number of hard links: 2
UID: 1000
GID: 1000
Size: 60 bytes
Block size: 4096 bytes
Number of blocks: 8
Time of last access: Wed Sep  3 15:53:48 2025
Time of last modification: Wed Aug 13 13:23:04 2025
Time of last change: Wed Sep  3 15:22:33 2025*/


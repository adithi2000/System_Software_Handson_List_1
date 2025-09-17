/*
 ==========================================================================================================
Program: 14.c
Author : Adithi P
Descritpion : Write a program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file
Date : 6th September,2025
===========================================================================================================
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>

int main(int argc,char *argv[]){
	if(argc !=2){
		printf("No Proper Arguments passed\n");
		return 0;
	}
	// fstat doesn't identify link files
	struct stat sb;
	lstat(argv[1],&sb);
	//S_ISREG are macros helping to compare filetypes
	 if (S_ISREG(sb.st_mode))
        printf("%s is a regular file.\n", argv[1]);
    else if (S_ISDIR(sb.st_mode))
        printf("%s is a directory.\n", argv[1]);
    else if (S_ISFIFO(sb.st_mode))
        printf("%s is a FIFO/pipe.\n", argv[1]);
    else if (S_ISLNK(sb.st_mode))
        printf("%s is a symbolic link.\n", argv[1]);
    else if (S_ISSOCK(sb.st_mode))
        printf("%s is a socket.\n", argv[1]);
    else
        printf("%s is of unknown type.\n", argv[1]); 

}
/* Output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ ls -l | grep -E 'file10099|demo|h_link|s_link'
drwxr-xr-x 2 adithi adithi  4096 Sep  4 14:19 demo
-rwxr--r-- 1 adithi adithi     0 Sep  3 15:45 file10099.txt
-rwxr--r-- 2 adithi adithi    60 Aug 13 13:23 h_link
lrwxrwxrwx 1 adithi adithi     5 Sep  3 15:22 s_link -> file3
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out file10099
file10099 is of unknown type.
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out file10099.txt
file10099.txt is a regular file.
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out demo
demo is a directory.
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out h_link
h_link is a regular file.
adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out s_link
s_link is a symbolic link. */


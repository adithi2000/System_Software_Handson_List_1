/*
====================================================================================================== 
Name : 1.c
 * Author : Adithi P
 * Description: Create the following types of a files using (i) shell command (ii) system call
a. soft link (symlink system call)
b. hard link (link system call)
c. FIFO (mkfifo Library Function or mknod system call)
 Date : 6th September,2025
 =====================================================================================================
 */
#include<unistd.h>
#include<fcntl.h>
#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<string.h>

int main(void){
        int fd1;
        fd1=creat("file1",0744);
        char *text = "Hi this is test \n";
        write(fd1,text,strlen(text));
	printf("File1 created for the program to have hardlink and softlink \n");
        char *soft = "softlink.txt";
        char *hard = "hardlink.txt";
        symlink("file1",soft);
        link("file1",hard);
        mkfifo("myfifo1",0777);
        int fd2 = open("myfifo1",O_WRONLY);
        printf("Myfifo fd number is %d",fd2);
}
/*output:
 * adithi@DESKTOP-B2HISG8:~/handson_1$ ln file3 h_link
adithi@DESKTOP-B2HISG8:~/handson_1$ ln -s file3 s_link
adithi@DESKTOP-B2HISG8:~/handson_1$ ls -li file3 h_link s_link
55607 -rwxr--r-- 2 adithi adithi 60 Aug 13 13:23 file3
55607 -rwxr--r-- 2 adithi adithi 60 Aug 13 13:23 h_link
14668 lrwxrwxrwx 1 adithi adithi  5 Sep  3 15:22 s_link -> file3

adithi@DESKTOP-B2HISG8:~/handson_1$ ./a.out
File1 created for the program to have hardlink and softlink




^Z
[2]+  Stopped                 ./a.out
adithi@DESKTOP-B2HISG8:~/handson_1$ ls -li file1 hardlink.txt softlink.txt myfifo1
12735 -rwxr--r-- 2 adithi adithi 17 Sep  3 15:28 file1
12735 -rwxr--r-- 2 adithi adithi 17 Sep  3 15:28 hardlink.txt
55580 prwxr--r-- 1 adithi adithi  0 Aug 12 15:21 myfifo1
55565 lrwxrwxrwx 1 adithi adithi  5 Aug 12 15:17 softlink.txt -> file1
*/


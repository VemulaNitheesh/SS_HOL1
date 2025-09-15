
/*
==================================================================================
Name        : 5.c
Author      : Nitheesh Vemula
Description : Write a program to create five new files and print their file
              descriptors. The program should then execute in an infinite loop
              at the background. Check the file descriptor table at
              /proc/<pid>/fd for the corresponding process.
Date        : 31st Aug, 2025
==================================================================================
*/

#include<stdio.h> //for IO 

#include<fcntl.h> // for open file

#include<unistd.h> // for close()

int main(){
int fd1 = creat("test5file1.txt", 0644);

int fd2 = creat("test5file2.txt", 0644);
int fd3 = creat("test5file3.txt", 0644);


int fd4 = creat("test5file4.txt", 0644);

int fd5 = creat("test5file5.txt", 0644);


while(1){
continue;
}
	return 0;

}
/*

==================================================================================
Output :

iiitb@nitheeshvemula:~/handsonlist1$ cc 5.c -o test5
iiitb@nitheeshvemula:~/handsonlist1$ ./test5 &
[2] 5292
iiitb@nitheeshvemula:~/handsonlist1$ cd /proc/5292/fd
iiitb@nitheeshvemula:/proc/5292/fd$ ls
0  1  2  3  4  5  6  7
iiitb@nitheeshvemula:/proc/5292/fd$ ls -li
total 0
34954 lrwx------ 1 iiitb iiitb 64 Sep  1 15:01 0 -> /dev/pts/0
34955 lrwx------ 1 iiitb iiitb 64 Sep  1 15:01 1 -> /dev/pts/0
34956 lrwx------ 1 iiitb iiitb 64 Sep  1 15:01 2 -> /dev/pts/0
34957 l-wx------ 1 iiitb iiitb 64 Sep  1 15:01 3 -> /home/iiitb/handsonlist1/test5file1.txt
34958 l-wx------ 1 iiitb iiitb 64 Sep  1 15:01 4 -> /home/iiitb/handsonlist1/test5file2.txt
34959 l-wx------ 1 iiitb iiitb 64 Sep  1 15:01 5 -> /home/iiitb/handsonlist1/test5file3.txt
34960 l-wx------ 1 iiitb iiitb 64 Sep  1 15:01 6 -> /home/iiitb/handsonlist1/test5file4.txt
34961 l-wx------ 1 iiitb iiitb 64 Sep  1 15:01 7 -> /home/iiitb/handsonlist1/test5file5.txt
==================================================================================
*/

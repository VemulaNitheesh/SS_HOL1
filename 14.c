/* 
============================================================================
Name        : 14.c
Author      : Nitheesh Vemula
Description : Program to find the type of a file. Input is taken from command line.
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
if(argc != 2) {
printf("Usage: %s <filename>\n", argv[0]);
return 1;
}

struct stat st;

if(stat(argv[1], &st) == -1) {
perror("stat");
return 1;
}

if(S_ISREG(st.st_mode)) {
printf("Regular file\n");
}
else if(S_ISDIR(st.st_mode)) {
printf("Directory\n");
}
else if(S_ISCHR(st.st_mode)) {
printf("Character device\n");
}
else if(S_ISBLK(st.st_mode)) {
printf("Block device\n");
}
else if(S_ISFIFO(st.st_mode)) {
printf("FIFO/pipe\n");
}
else if(S_ISLNK(st.st_mode)) {
printf("Symbolic link\n");
}
else if(S_ISSOCK(st.st_mode)) {
printf("Socket\n");
}
else {
printf("Unknown file type\n");
}

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ ./test14 ~/handsonlist1
Directory
iiitb@nitheeshvemula:~/handsonlist1$ ./test14 file1.txt
Regular file

============================================================================
*/

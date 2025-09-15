/*
============================================================================
Name        : 12.c
Author      : Nitheesh Vemula
Description : Program to find out the opening mode of a file using fcntl
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
int fd = open("file1.txt", O_WRONLY); // wr mode
if(fd == -1) {
printf("Error opening file\n");
return 1;
}




int flag = fcntl(fd, F_GETFL);
// Extract access mode
int mode = flag & O_ACCMODE;

if(mode == O_RDONLY)
printf("Read only mode\n");
else if(mode == O_WRONLY)
printf("Write only mode\n");
else if(mode == O_RDWR)
printf("Read and Write mode\n");

close(fd);
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 12.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 12.c -o test12
iiitb@nitheeshvemula:~/handsonlist1$ ./test12
Write only mode

============================================================================
*/


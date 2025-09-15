/*
============================================================================
Name        : 10a.c
Author      : Nitheesh Vemula
Description : Program to open a file with read/write mode, write 10 bytes, 
	      move the file pointer by 10 bytes (use lseek) and write again 10 bytes. 
	      Check the return value of lseek.
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
int fd = open("filePointer.txt", O_RDWR | O_CREAT, 0644);
if (fd == -1) {
printf("error in creating file"); 
return 0;
}


// Write first 10 bytes to file
int n = write(fd, "ABCDEFGHIJ", 10);   
printf("\nFile pointer before moving: %d\n", n); 
int val = lseek(fd, 10, SEEK_CUR); 
printf("\nvalue returned by lseek = %d\n", val); 


write(fd, "KLMNOPQRST", 10);

close(fd); 
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 10a.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 10a.c -o test10a
iiitb@nitheeshvemula:~/handsonlist1$ ./test10a

File pointer before moving: 10

value returned by lseek = 20

============================================================================
*/


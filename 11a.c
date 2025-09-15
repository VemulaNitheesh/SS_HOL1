/*
============================================================================
Name        : 11a.c
Author      : Nitheesh Vemula
Description : Program to open a file, duplicate the file descriptor using dup, append data with both descriptors, and check whether the file is updated properly.
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
int fd = open("File_11.txt", O_RDWR); 
if(fd == -1) {
printf("Error opening file\n");
return 1;
}


int pos = lseek(fd, 0, SEEK_END);
printf("Current position: %d\n", pos);


char buff[] = "DATA with OLD FD";
write(fd, buff, sizeof(buff));

//created newfd
int newfd = dup(fd);

char buf[] = "DATA with new FD";
write(newfd, buf, sizeof(buf));

printf("Old fd: %d\n", fd);
printf("New fd: %d\n", newfd);

close(fd);
close(newfd); // Close file with dup too

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 11a.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 11a.c -o test11a
iiitb@nitheeshvemula:~/handsonlist1$ ./test11a
Current position: 40
Old fd: 3
New fd: 4
iiitb@nitheeshvemula:~/handsonlist1$ cat File_11.txt
THIS IS FILE DATA ENTERED WHEN CREATED

DATA with OLD FDDATA with new FD
============================================================================
*/

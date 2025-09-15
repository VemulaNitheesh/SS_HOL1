/*
============================================================================
Name        : 11b.c
Author      : Nitheesh Vemula
Description : Program to open a file, duplicate the file descriptor using dup2, 
	      append data with both descriptors, and check whether the file is 
	      updated properly.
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


lseek(fd, 0, SEEK_END);


char buff[] = " Data added by 11b.c old_fd";
write(fd, buff, sizeof(buff));


int newfd = 5; // new file descriptor 
dup2(fd, newfd);


char buf[] = "Data added by 11b.c new_fd";
write(newfd, buf, sizeof(buf));

close(fd);
close(newfd); // Close both 

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 11b.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 11b.c -o test11b
iiitb@nitheeshvemula:~/handsonlist1$ ./test11b
iiitb@nitheeshvemula:~/handsonlist1$ cat File_11.txt
THIS IS FILE DATA ENTERED WHEN CREATED

DATA with OLD FDDATA with new FD 
Data added by 11b.c old_fdData added by 11b.c new_fd
============================================================================
*/

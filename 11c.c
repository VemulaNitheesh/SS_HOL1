/*
============================================================================
Name        : 11c.c
Author      : Nitheesh Vemula
Description : Program to open a file, duplicate the file descriptor using fcntl
	      (F_DUPFD), append data with both descriptors, and check whether the 
	      file is updated properly.
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
int fd = open("File_11.txt", O_RDWR); 
if(fd == -1) {
printf("Error opening file\n");
return 1;
}


char buff[] = "Data added by 11c.c OLD_FD";
lseek(fd, 0, SEEK_END); 
write(fd, buff, sizeof(buff));

// Duplicate 
int newfd = fcntl(fd, F_DUPFD, 0);
if(newfd == -1) {
printf("Error duplicating fd\n");
close(fd);
return 1;
}


char buf[] = "Data added by 11c.c NEW_FD";
write(newfd, buf, sizeof(buf));

close(fd);
close(newfd);

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 11c.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 11c.c -o test11c
iiitb@nitheeshvemula:~/handsonlist1$ ./test11c
iiitb@nitheeshvemula:~/handsonlist1$ cat File_11.txt
THIS IS FILE DATA ENTERED WHEN CREATED

DATA with OLD FDDATA with new FD 
Data added by 11b.c old_fdData added by 11b.c new_fd
Data added by 11c.c OLD_FDData added by 11c.c NEW_FD
============================================================================
*/

/*
============================================================================
Name : 17ticket.c
Author : Nitheesh Vemula
Description :Program to simulate online ticket reservation. Implement write lock
	     Write a program to open a file, store a ticket number and exit.
Date: 31st Aug, 2025.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd = open("ticketfile.txt", O_RDWR | O_CREAT | O_TRUNC, 0666);
    if(fd == -1) {
        perror("open");
        return 1;
    }

    int ticket = 100; // initial ticket number

char str[10];
sprintf(str, "%d\n", ticket);    // convert number to string
write(fd, str, strlen(str));

    printf("Ticket initialized with number: %d\n", ticket);

    close(fd);
    return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 17ticket.c -o test17a
iiitb@nitheeshvemula:~/handsonlist1$ ./test17a
Ticket initialized with number: 100

============================================================================
*/


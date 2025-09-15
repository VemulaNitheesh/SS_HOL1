/*
============================================================================
Name : 17reserve.c
Author : Nitheesh Vemula
Description :Write a separate program, to open the file, implement write lock,
read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 31st Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd = open("ticketfile.txt", O_RDWR);
    if(fd == -1) {
        perror("open");
        return 1;
    }

    // Setup write lock on the file
    struct flock lock;
    lock.l_type = F_WRLCK;  // write lock
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;         // lock entire file
    lock.l_pid = getpid();

    printf("Acquiring write lock\n");
    fcntl(fd, F_SETLKW, &lock);  // wait until lock is acquired
    printf("Lock acquired.\n");

    // Read ticket number as text
    char buffer[20];
    lseek(fd, 0, SEEK_SET);
    int nbytes = read(fd, buffer, sizeof(buffer) - 1);
    if(nbytes <= 0) {
        perror("read");
        close(fd);
        return 1;
    }
    buffer[nbytes] = '\0';  // null terminate

    int ticket = atoi(buffer);
    printf("Current ticket number: %d\n", ticket);

    // Increment ticket
    ticket++;
    printf("New ticket number: %d\n", ticket);

    // Write updated ticket back as text
    char newstr[20];
    sprintf(newstr, "%d\n", ticket);  // convert int to string

    lseek(fd, 0, SEEK_SET);
    ftruncate(fd, 0);                 // clear file
    write(fd, newstr, strlen(newstr));

    // Release lock
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    printf("Lock released.\n");

    close(fd);
    return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 17reserve.c -o test17b
iiitb@nitheeshvemula:~/handsonlist1$ ./test17b
Acquiring write lock...
Lock acquired.
Current ticket number: 100
New ticket number: 101
Lock released.
============================================================================
*/

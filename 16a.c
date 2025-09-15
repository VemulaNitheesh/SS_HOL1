/*
============================================================================
Name        : 16a.c
Author      : Nitheesh Vemula
Description : Program to perform mandatory locking (Write Lock implementation).
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {

struct flock lock;
lock.l_type = F_WRLCK;
lock.l_whence = SEEK_SET;
lock.l_start = 0;
lock.l_len = 0;
lock.l_pid = getpid();

printf("Before getting into CS\n");
int fd = open("db", O_RDWR);
fcntl(fd, F_SETLKW, &lock);

printf("IN CS\n");


printf("Enter to UNLOCK\n");

getchar();

printf("Unlocked\n");

lock.l_type = F_UNLCK;
fcntl(fd, F_SETLK, &lock);

printf("finished\n");

return 0;
}

/*
============================================================================
Output:
Terminal 1:

iiitb@nitheeshvemula:~/handsonlist1$ nano 16a.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 16a.c -o test16
iiitb@nitheeshvemula:~/handsonlist1$ ./test16
Before getting into CS
IN CS
Enter to UNLOCK

Terminal 2:
iiitb@nitheeshvemula:~/handsonlist1$ ./test16
Before getting into CS

============================================================================
*/

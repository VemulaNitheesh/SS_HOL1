/*
============================================================================
Name : 23.c
Author : Nitheesh Vemula
Description :Program to create a Zombie state of the running program
Date: 1st sep, 2025.
============================================================================
*/



#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if(pid == 0) {
        printf("Child PID=%d exiting immediately\n", getpid());
        exit(0);
    } else {
        sleep(10); // parent sleeps, zombie exists during this time
        printf("Parent PID=%d done sleeping\n", getpid());
        //wait(NULL); // uncomment to remove zombie
    }
    return 0;
}
/*
============================================================================
OUTPUT:
iiitb@nitheeshvemula:~/handsonlist1$ cc 23.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Child PID=7460 exiting immediately
Parent PID=7459 done sleeping

iiitb@nitheeshvemula:~/handsonlist1$ ps -aux | grep Z
USER         PID %CPU %MEM    VSZ   RSS TTY      STAT START   TIME COMMAND
iiitb       7460  0.0  0.0      0     0 pts/1    Z+   14:44   0:00 [a.out] <defunct>

============================================================================
*/


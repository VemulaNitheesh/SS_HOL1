/*
============================================================================
Name : 24.c
Author : Nitheesh Vemula
Description :Program to create an orphan process
Date: 4th sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) {  
        // Child process
        sleep(60);   // wait to ensure parent exits first
        printf("Child (PID=%d), Parent (PPID=%d)\n", getpid(), getppid());
    } else {        
        // Parent process
        printf("Parent (PID=%d) exiting...\n", getpid());
        exit(0);    // parent exits immediately
    }

    return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 24.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 24.c -o test24
iiitb@nitheeshvemula:~/handsonlist1$ ./test24
Parent (PID=9640) exiting...
iiitb@nitheeshvemula:~/handsonlist1$ ps -ef | grep test24
iiitb       9641    1977  0 19:27 pts/2    00:00:00 ./test24
iiitb       9657    7053  0 19:28 pts/2    00:00:00 grep --color=auto test24
============================================================================
*/

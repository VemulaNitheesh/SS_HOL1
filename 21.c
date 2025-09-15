/*
============================================================================
Name        : 21.c
Author      : Nitheesh Vemula
Description : Program to create a child process using fork() and print the
              parent and child process IDs.
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
pid_t pid;

pid = fork();  // child process

if (pid < 0) {
    // Fork failed
    perror("fork failed");
}
else if (pid == 0) {
    // Child process
    printf("Child Process: PID = %d, Parent PID = %d\n", getpid(), getppid());
}
else {
    // Parent process
    printf("Parent Process: PID = %d, Child PID = %d\n", getpid(), pid);
}

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 21.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 21.c -o test21
iiitb@nitheeshvemula:~/handsonlist1$ ./test21
Parent Process: PID = 17037, Child PID = 17038
Child Process: PID = 17038, Parent PID = 17037

============================================================================
*/

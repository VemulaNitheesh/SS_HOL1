/*
============================================================================
Name        : 25.c
Author      : Nitheesh Vemula
Description : Program to create three child processes and make the parent
              wait for a particular child using waitpid().
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
pid_t pid1, pid2, pid3;
pid_t waited_pid;
int status;


pid1 = fork();
if (pid1 == 0) {
printf("Child 1: PID = %d\n", getpid());
//child 1;	
    return 0;
}
pid2 = fork();
if (pid2 == 0) {
//child2
printf("Child 2: PID = %d\n", getpid());
return 0;
}
pid3 = fork();
if (pid3 == 0) {
    printf("Child 3: PID = %d\n", getpid());
    return 0;
}

printf("Parent: PID = %d, waiting for Child 2: PID = %d\n", getpid(), pid2);
waited_pid = waitpid(pid2, &status, 0); 
if (waited_pid == pid2) {
    printf("Parent: Child 2 finished with status %d\n", WEXITSTATUS(status));
}
//to prevent from creating zombie process
waitpid(pid1, &status, 0);
waitpid(pid3, &status, 0);

return 0;
}

/*
============================================================================
Output:

iiitb@nitheeshvemula:~/handsonlist1$ nano 25.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 25.c -o test25
iiitb@nitheeshvemula:~/handsonlist1$ ./test25
Child 1: PID = 17231
Parent: PID = 17230, waiting for Child 2: PID = 17232
Child 2: PID = 17232
Child 3: PID = 17233
Parent: Child 2 finished with status 0

============================================================================
*/

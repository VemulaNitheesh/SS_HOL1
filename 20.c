/*
============================================================================
Name        : 20.c
Author      : Nitheesh Vemula
Description : Program to find out the priority of the running process.Modify with nice
	      command
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>  //for getpid()
#include <sys/resource.h> //get priority

int main() {
int prio;
pid_t pid = getpid();

prio = getpriority(PRIO_PROCESS, pid);

getchar();
printf("Current nice value of process %d: %d\n", pid, prio);
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 20.c -o test20
iiitb@nitheeshvemula:~/handsonlist1$ ./test20 &
[5] 16718
iiitb@nitheeshvemula:~/handsonlist1$ top -p 16718
16718 iiitb     20   0    2680   1252   1252 T   0.0   0.0   0:00.00 test20

iiitb@nitheeshvemula:~/handsonlist1$ cc 20.c -o test20
iiitb@nitheeshvemula:~/handsonlist1$ nice -n 5 ./test20 &
[8] 16803
iiitb@nitheeshvemula:~/handsonlist1$ top -p 16803
16803 iiitb     25   5    2680   1252   1252 T   0.0   0.0   0:00.00 test20    
============================================================================
*/


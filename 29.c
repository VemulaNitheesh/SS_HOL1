/*
============================================================================
Name : 29.c
Author : Nitheesh Vemula
Description :program to get scheduling policy and modify it.
Date: 5th sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>
#include <string.h>


int main() {
    int pid = getpid();  // current process
    int policy = sched_getscheduler(pid);
switch (policy) {
        case SCHED_OTHER: printf("Policy: SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("Policy: SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("Policy: SCHED_RR\n"); break;
        default:          printf("Unknown Policy\n");
    }

    if (policy == -1) {
        perror("sched_getscheduler");
        exit(1);
    }
    printf("Before change:\n");


    struct sched_param param;
    param.sched_priority = 50; //range 1 -99

    if (sched_setscheduler(pid, SCHED_FIFO, &param) == -1) {
        perror("sched_setscheduler");
        exit(1);
    }

    policy = sched_getscheduler(pid);
    printf("After change:\n");
    switch (policy) {
        case SCHED_OTHER: printf("Policy: SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("Policy: SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("Policy: SCHED_RR\n"); break;
        default:          printf("Unknown Policy\n");
    }
    return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 29.c -o test29
iiitb@nitheeshvemula:~/handsonlist1$ sudo ./test29
[sudo] password for iiitb: 
Policy: SCHED_OTHER
Before change:
After change:
Policy: SCHED_FIFO

============================================================================
*/


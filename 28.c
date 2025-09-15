/*
============================================================================
Name : 28.c
Author : Nitheesh Vemula
Description :program to print max and min real time priority
Date: 4th sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sched.h>

int main() {
    int max_fifo = sched_get_priority_max(SCHED_FIFO);
    int min_fifo = sched_get_priority_min(SCHED_FIFO);

    int max_rr = sched_get_priority_max(SCHED_RR);
    int min_rr = sched_get_priority_min(SCHED_RR);

    printf("SCHED_FIFO: Max priority = %d, Min priority = %d\n", max_fifo, min_fifo);
    printf("SCHED_RR  : Max priority = %d, Min priority = %d\n", max_rr, min_rr);

    return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 28.c -o test28
iiitb@nitheeshvemula:~/handsonlist1$ ./test28
SCHED_FIFO: Max priority = 99, Min priority = 1
SCHED_RR  : Max priority = 99, Min priority = 1
iiitb@nitheeshvemula:~/handsonlist1$ 

============================================================================
*/

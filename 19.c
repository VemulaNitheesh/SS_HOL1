/*
============================================================================
Name        : 19.c
Author      : Nitheesh Vemula
Description : Program to find out the time taken to execute getpid() system call
              using time stamp counter.
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdint.h>

static __inline__ unsigned long long rdtsc(void) {
unsigned high, low;
__asm__ __volatile__("rdtsc" : "=a"(low), "=d"(high));
return ((unsigned long long)high << 32) | low;
}

int main() {
unsigned long long start, end;
pid_t pid;

start = rdtsc();
pid = getpid();
end = rdtsc();

printf("Process ID: %d\n", pid);
printf("cycles taken by getpid(): %llu\n", end - start);

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 19.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 19.c -o test19
iiitb@nitheeshvemula:~/handsonlist1$ ./test19
Process ID: 4661
cycles taken by getpid(): 13410

============================================================================
*/


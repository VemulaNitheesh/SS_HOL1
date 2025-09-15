/*
============================================================================
Name        : 13.c
Author      : Nitheesh Vemula
Description : Program to wait for STDIN for 10 seconds using select and verify whether data is available within the time
Date        : 1st Sep, 2025
============================================================================
*/

#include <sys/select.h>
#include <stdio.h>
#include <unistd.h>

int main() {
fd_set readfds;
struct timeval t;
int val;
char buff[80];

FD_ZERO(&readfds);        // Initialize the fds
FD_SET(0, &readfds);      

t.tv_sec = 10;            // Wait 10 sec
t.tv_usec = 0;

printf("Enter data in 10 sec:\n");

val = select(1, &readfds, NULL, NULL, &t); // input

if(val == -1) {
perror("select error");
} else if(val == 0) {
printf("Time Over\n");  // No data entered within 10 seconds
} else if(FD_ISSET(0, &readfds)) {
printf("Data got in time\n");
getchar();
}

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 13.c -o test13
iiitb@nitheeshvemula:~/handsonlist1$ ./test13
Enter data in 10 sec:
hi ra
Data got in time
iiitb@nitheeshvemula:~/handsonlist1$ ./test13
Enter data in 10 sec:
Time Over
============================================================================
*/


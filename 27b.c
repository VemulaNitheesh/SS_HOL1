 /*
============================================================================
Name        : 27b.c
Author      : Nitheesh Vemula
Description : Program to execute 
		a)execlp
Date        : 3rd sep, 2025
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Using execlp:\n");
    execlp("ls", "ls", "-Rl", NULL);  // searches PATH
    perror("execlp failed");
    return 1;
}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 27b.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Using execlp:
.:
total 760
-rw-rw-r-- 1 iiitb iiitb  1299 Sep  1 15:53 10a.c
-rw-rw-r-- 1 iiitb iiitb  1201 Sep  1 16:01 10b.c
.
.
.
============================================================================
*/

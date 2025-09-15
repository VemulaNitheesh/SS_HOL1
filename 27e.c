 /*
============================================================================
Name        : 27e.c
Author      : Nitheesh Vemula
Description : Program to execute 
		a)execvp
Date        : 3rd sep, 2025
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    char *argv[] = { "ls", "-Rl", NULL };
    printf("Using execvp:\n");
    execvp("ls", argv);  // searches PATH
    perror("execvp failed");
    return 1;
}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 27e.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Using execvp:
.:
total 760
-rw-rw-r-- 1 iiitb iiitb  1299 Sep  1 15:53 10a.c
-rw-rw-r-- 1 iiitb iiitb  1201 Sep  1 16:01 10b.c
.
.
.
============================================================================
*/

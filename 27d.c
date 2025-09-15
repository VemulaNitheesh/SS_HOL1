 /*
============================================================================
Name        : 27d.c
Author      : Nitheesh Vemula
Description : Program to execute 
		a)execv
Date        : 3rd sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    char *argv[] = { "ls", "-Rl", NULL };  // argument array
    printf("Using execv:\n");
    execv("/bin/ls", argv);  // path + argv[]
    perror("execv failed");
    return 1;
}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 27d.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Using execv:
.:
total 760
-rw-rw-r-- 1 iiitb iiitb  1299 Sep  1 15:53 10a.c
-rw-rw-r-- 1 iiitb iiitb  1201 Sep  1 16:01 10b.c
.
.
.
============================================================================
*/

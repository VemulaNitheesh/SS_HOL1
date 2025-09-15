 /*
============================================================================
Name        : 27c.c
Author      : Nitheesh Vemula
Description : Program to execute 
		b)execle
Date        : 3rd sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    char *envp[] = { "PATH=/bin:/usr/bin", NULL };  // environment
    printf("Using execle:\n");
    execle("/bin/ls", "ls", "-Rl", NULL, envp);
    perror("execle failed");
    return 1;
}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 27c.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Using execle:
.:
total 760
-rw-rw-r-- 1 iiitb iiitb  1299 Sep  1 15:53 10a.c
-rw-rw-r-- 1 iiitb iiitb  1201 Sep  1 16:01 10b.c
.
.
.
============================================================================
*/

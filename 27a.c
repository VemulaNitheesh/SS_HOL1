 /*
============================================================================
Name        : 27a.c
Author      : Nitheesh Vemula
Description : Program to execute 
		a)execl
Date        : 3rd sep, 2025
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Using execl:\n");
    execl("/bin/ls", "ls", "-Rl", NULL);  // path, argv[0], argv[1], ..., NULL
    perror("execl failed"); // only runs if execl fails
    return 1;
}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 27a.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Using execl:
.:
total 760
-rw-rw-r-- 1 iiitb iiitb  1299 Sep  1 15:53 10a.c
-rw-rw-r-- 1 iiitb iiitb  1201 Sep  1 16:01 10b.c
.
.
.
============================================================================
*/

/*
============================================================================
Name        : 15.c
Author      : Nitheesh Vemula
Description : Program to display the environmental variables of the user
	      (using environ)
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>

extern char **environ;

int main() {
int i = 0;
while (environ[i] != NULL) {
printf("%s\n", environ[i]);
i++;
}
return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 15.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 15.c -o test15
iiitb@nitheeshvemula:~/handsonlist1$ ./test15
SHELL=/bin/bash
...
...
============================================================================
*/

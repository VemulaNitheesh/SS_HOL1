/*
============================================================================
Name : 26.c
Author : Nitheesh Vemula
Description :. Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program.
Date: 2nd sept, 2025.
============================================================================
*/


 #include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if(argc < 2) {
        printf("Usage: %s <name>\n", argv[0]);
        return 1;
    }

    execl("./target", "target", argv[1], (char *)NULL);

    // Only runs if execl fails
    perror("Execution failed");
    return 1;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc target26.c -o target
iiitb@nitheeshvemula:~/handsonlist1$ ./target
No name provided!
iiitb@nitheeshvemula:~/handsonlist1$ ./target hi
Hello, hi!
iiitb@nitheeshvemula:~/handsonlist1$ nano 26.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 26.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out nitheesh
Hello, nitheesh!
============================================================================
*/

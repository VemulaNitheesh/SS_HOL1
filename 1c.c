 /*
============================================================================
Name        : 1c.c
Author      : Nitheesh Vemula
Description : Create the following types of a files using system call
	      c)fif0
Date        : 30th Aug, 2025
============================================================================
*/

#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    if (mkfifo("myfifo", 0666) == -1) {
        perror("mkfifo");
        return 1;
    }
    printf("FIFO created successfully\n");
    return 0;
}
 /*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 1c.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
FIFO created successfully
iiitb@nitheeshvemula:~/handsonlist1$ ls -li myfifo
2635674 prw-rw-r-- 1 iiitb iiitb 0 Sep  6 21:17 myfifo
============================================================================
*/

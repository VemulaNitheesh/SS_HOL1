/*
============================================================================
Name : 30.c
Author : Nitheesh Vemula
Description :program to run a script at a specific time using a Daemon process.
Date: 4th sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <time.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) exit(1);
    if (pid > 0) exit(0);   // parent exits

    if (setsid() < 0) exit(1);

    // close all standard file descriptors (no stdout/stderr prints)
    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

    int target_hour = 19;   // 24-hour format
    int target_min  = 02;   // target minute

    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        if (t->tm_hour == target_hour && t->tm_min == target_min) {
            system("./script.sh >> output.txt 2>&1");
            sleep(60); // prevent multiple runs in same minute
        }
        sleep(5); // check every 5 seconds
    }

    return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 30.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 30.c -o test30
iiitb@nitheeshvemula:~/handsonlist1$ ./test30 &
[1] 8817
iiitb@nitheeshvemula:~/handsonlist1$ 
[1]+  Done                    ./a.out

iiitb@nitheeshvemula:~/handsonlist1$ cat output.txt
Hello, script executed at Sat Sep  6 06:53:02 PM IST 2025

============================================================================
*/

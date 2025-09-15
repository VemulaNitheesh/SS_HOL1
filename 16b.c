/*
============================================================================
Name        : 16b.c
Author      : Nitheesh Vemula
Description : Program to perform mandatory locking (Read Lock implementation).
Date        : 2nd Sep, 2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main(){

struct flock mylock;

mylock.l_type=F_RDLCK;

mylock.l_len=0;

mylock.l_start=0;

mylock.l_whence=SEEK_SET;

int fd = open("db",O_RDWR);

mylock.l_pid=getpid();

printf("Before CS\n");

fcntl(fd,F_SETLKW,&mylock);

printf("IN CS\n");

printf("Enter to UNLOCK\n");

getchar();

printf("Unlocked\n");

mylock.l_type=F_UNLCK;

fcntl(fd,F_SETLK,&mylock);

printf("finished");



}

/*
============================================================================
OUTPUT:
Terminal 1:
iiitb@nitheeshvemula:~/handsonlist1$ nano 16b.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 16b.c -o test16b
iiitb@nitheeshvemula:~/handsonlist1$ ./test16b
Before CS
IN CS
Enter to UNLOCK

Terminal 2:
iiitb@nitheeshvemula:~/handsonlist1$ ./test16b
Before CS
IN CS
Enter to UNLOCK

============================================================================
*/

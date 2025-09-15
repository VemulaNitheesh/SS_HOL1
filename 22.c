/*
============================================================================
Name        : 22.c
Author      : Nitheesh Vemula
Description : Program to open a file, fork a child process, and then write to
	      file by both parent and child.Check o/p of file
Date        : 2nd Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main() {
int fd = open("file22.txt", O_CREAT | O_WRONLY, 0644);
if (fd == -1) {
perror("open");
return 1;
}

pid_t pid = fork();

if (pid < 0) {
perror("fork failed");
}
else if (pid == 0) {
	    // Child process
lseek(fd,0,SEEK_END); //move pointer to end 
char buff[80] = "child wrote";
write(fd,buff, sizeof(buff));
}
else {
// Parent process
lseek(fd,0,SEEK_END); // move pointer to end
char buf[80] = "Parent Process";
write(fd,buf, sizeof(buf));
}

close(fd);
return 0;
}

/*
============================================================================
Output:

iiitb@nitheeshvemula:~/handsonlist1$ nano 22.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 22.c -o ./test22
iiitb@nitheeshvemula:~/handsonlist1$ ./test22
iiitb@nitheeshvemula:~/handsonlist1$ cat file22.txt
Parent Processchild wrote
============================================================================
*/

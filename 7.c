/*
============================================================================
Name        : 7.c
Author      : Nitheesh Vemula
Description : Program to copy file1 into file2 ($cp file1 file2)
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h> //for IO
#include <unistd.h> //for close
#include <fcntl.h> //for rdwr

int main() {
int fd = open("file1.txt", O_RDONLY);  
if(fd == -1) {
perror("Error opening source file");
return 1;
	}

char buff[300];
int n = read(fd, buff, sizeof(buff));
if(n == -1) {
perror("Error reading source file");
close(fd);
return 1;
}
close(fd);

fd = open("Copied_file.txt", O_CREAT | O_RDWR, 0644);
if(fd == -1) {
perror("Error in opening file");
return 1;
}
if(write(fd, buff, n) == -1)
	perror("Error in writing");
close(fd);

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 7.c -o test7
iiitb@nitheeshvemula:~/handsonlist1$ ./test7
iiitb@nitheeshvemula:~/handsonlist1$ cat file1.txt
Hi 
this is main file used for softlink and hardlink
 
this is modified using hardlink
this is modified using softlink
iiitb@nitheeshvemula:~/handsonlist1$ cat Copied_file.txt
Hi 
this is main file used for softlink and hardlink
 
this is modified using hardlink
this is modified using softlink

============================================================================
*/


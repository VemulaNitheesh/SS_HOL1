/*
============================================================================
Name : 3.c
Author : Nitheesh Vemula
Description :Write a program to create a file and print the file descriptor value.
	     Use creat ( ) system call
Date: 31st Aug, 2025.
============================================================================
*/
#include<stdio.h> //for IO operations

#include<fcntl.h> //for creat() sys call

#include<unistd.h> //for close()

int main(){

        int fd =creat("Newfile.txt",0644); //0644  read and write permissions
	
	if(fd == -1)
	{
		perror("Error in Creating file");
		return 1;
	}
        printf("File descriptor = %d\n",fd);
	close(fd);
        return 0;

}

/*
============================================================================
Output:

iiitb@nitheeshvemula:~/handsonlist1$ cc 3.c -o test3
iiitb@nitheeshvemula:~/handsonlist1$ ./test3
File descriptor = 3

============================================================================
*/



 /*
============================================================================
Name        : 1b.c
Author      : Nitheesh Vemula
Description : Create the following types of a files using system call
	      b)hard link
Date        : 30th Aug, 2025
============================================================================
*/


#include<stdio.h>

#include<unistd.h>
 
int main(){
	printf("Created hardlink;");
	link("file1.txt","hardlink.txt");
	

}
/*
============================================================================
iiitb@nitheeshvemula:~/handsonlist1$ cc 1iib.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Created hardlink;
iiitb@nitheeshvemula:~/handsonlist1$ ls -l hardlink.txt
-rw-rw-r-- 2 iiitb iiitb 119 Aug 18 12:59 hardlink.txt
iiitb@nitheeshvemula:~/handsonlist1$ ls -l file1.txt
-rw-rw-r-- 2 iiitb iiitb 119 Aug 18 12:59 file1.txt
============================================================================
*/

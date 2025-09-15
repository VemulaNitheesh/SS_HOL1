 /*
============================================================================
Name        : 1a.c
Author      : Nitheesh Vemula
Description : Create the following types of a files using system call
	      a)soft link
Date        : 30th Aug, 2025
============================================================================
*/



#include<stdio.h>

#include<unistd.h>

int main(){

	symlink("file1.txt","softlink.txt");
	return 0;
}
/*
============================================================================

iiitb@nitheeshvemula:~/handsonlist1$ cc 1iia.c
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
iiitb@nitheeshvemula:~/handsonlist1$ ls -li softlink.txt
2626379 lrwxrwxrwx 1 iiitb iiitb 9 Aug 18 12:56 softlink.txt -> file1.txt

============================================================================
*/

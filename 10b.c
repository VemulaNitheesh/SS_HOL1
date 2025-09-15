/*
============================================================================
Name        : 10b.c
Author      : Nitheesh Vemula
Description : Program to count the number of spaces in the file
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <string.h>

int main() {
FILE *fp = fopen("filePointer.txt","r"); 
if(fp == NULL) {
printf("no file\n"); 
return 0;
}

int s;
int count = 0;


s = fgetc(fp);
while(s != -1) {
if(s == ' ')
count++; 
s = fgetc(fp);
}

printf(" spaces = %d\n", count); // lseek moved 10 bytes and written text doesn't mean
				// spaces are counted there, only actual spaces
fclose(fp); 
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 10b.c -o test10b
iiitb@nitheeshvemula:~/handsonlist1$ ./test10b
 spaces = 0
iiitb@nitheeshvemula:~/handsonlist1$ od -c filePointer.txt
0000000   A   B   C   D   E   F   G   H   I   J  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   K   L   M   N   O   P   Q   R   S   T
0000036

============================================================================
*/


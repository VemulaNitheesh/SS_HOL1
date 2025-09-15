/*
============================================================================
Name        : 8.c
Author      : Nitheesh Vemula
Description : Program to open a file in read only mode, read line by line and display 
	      each line as it is read. Close the file when end of file is reached
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h> //for IO and fopen,fclose

#include<unistd.h> //for close open

int main() {
FILE *fd = fopen("file1.txt", "r");
if(fd == NULL) {
perror("error in fopen of file1");
return 1;
}

char buff[300];
char *line;

line = fgets(buff, sizeof(buff), fd);
while(line != NULL) {
printf("%s", line);
getchar(); // wait for Enter after each line
line = fgets(buff, sizeof(buff), fd);
}

fclose(fd);
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 8.c -o test8
iiitb@nitheeshvemula:~/handsonlist1$ ./test8
Hi 

this is main file used for softlink and hardlink

 

this is modified using hardlink

this is modified using softlink

============================================================================
*/

/*
============================================================================
Name        : 6.c
Author      : Nitheesh Vemula
Description : Program to take input from STDIN and display it on STDOUT
              using only read() and write() system calls.
Date        : 1st Sep, 2025
============================================================================
*/

#include <unistd.h>   // for read,write
#include <stdio.h>

int main() {
char buff[80];
int n;
write(1,"Enter data:",11);
n = read(0,buff,sizeof(buff)); // read returns numbers of bytes read

if(n > 0 ){
write(1,buff,n);
}
return 0;
}
/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 6.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 6.c -o test6
iiitb@nitheeshvemula:~/handsonlist1$ ./test6
Enter data:Hi Im Nitheesh
Hi Im Nitheesh
============================================================================
*/

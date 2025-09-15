/*
============================================================================
Name : 2.c
Author : Nitheesh Vemula
Description :Write a simple program to execute in an infinite loop at the background. 
	     Go to /proc directory and identify all the process related information 
	     in the corresponding proc directory.
Date: 31st Aug, 2025.
============================================================================
*/


#include<stdio.h>
int main()
{

	int i=0;
	while(i==0){
 		continue;
	}
return 0;
}
/*
============================================================================
Output:

iiitb@nitheeshvemula:~/handsonlist1$ cc 2.c -o test2
iiitb@nitheeshvemula:~/handsonlist1$ ./test2 &
[1] 4603
iiitb@nitheeshvemula:~/handsonlist1$ cd /proc/4603
iiitb@nitheeshvemula:/proc/4603$ cat status
59013 -r--r--r-- 1 iiitb iiitb 0 Aug  31 21:21 status

============================================================================
*/

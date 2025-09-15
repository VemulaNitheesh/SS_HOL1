/*
============================================================================
Name : 4.c
Author : Nitheesh Vemula
Description :Write a program to open an existing file with read write mode.
	     Try O_EXCL flag also.
Date: 31st Aug, 2025.
============================================================================
*/
#include<stdio.h> //for IO operations

#include<fcntl.h> //for open() and flags

#include<unistd.h> //for close()

int main(){

//opening file in read / write mode

int fd1 = open("file1.txt",O_RDWR);

if(fd1==-1){
perror("error in file opening(rdwr mode)");
}
else{
printf("file opened and fd : %d \n",fd1);
close(fd1);
}

//opening file in readwrite mode
//if file exists returns false because we creating file now (O_EXCL);
int fd2 = open("test4file.txt",O_RDWR | O_CREAT | O_EXCL ,0644);

if (fd2 == -1){
perror("Error in opeing file with O_EXCL");

}
else{
printf("File opened with O_EXCL mode and FD: %d \n",fd2);
close(fd2);
}
return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ cc 4.c -o test4
iiitb@nitheeshvemula:~/handsonlist1$ ./test4
file opened and fd : 3 
File opened with O_EXCL mode and FD: 3 

============================================================================
*/

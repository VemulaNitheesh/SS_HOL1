/*
============================================================================
Name        : 9.c
Author      : Nitheesh Vemula
Description : Program to print inode, number of hard links, uid, gid, size, block size
	      number of blocks, time of last access, modification, 
	      and change for a given file
Date        : 1st Sep, 2025
============================================================================
*/

#include <stdio.h>      // for IO
#include <sys/stat.h>   // for stat(), struct stat
#include <unistd.h>     // for general POSIX functions
#include <time.h>       // for ctime()

int main() {
char filename[] = "file1.txt";
struct stat f;

if(stat(filename, &f) < 0) { //file status
perror("stat");
return 1;
}

printf("Inode: %lu\n", f.st_ino);
printf("Number of hard links: %lu\n", f.st_nlink);
printf("UID: %u\n", f.st_uid);
printf("GID: %u\n", f.st_gid);
printf("Size: %ld bytes\n", f.st_size);
printf("Block size: %ld bytes\n", f.st_blksize);
printf("Number of blocks: %ld\n", f.st_blocks);
printf("Time of last access: %s", ctime(&f.st_atime));
printf("Time of last modification: %s", ctime(&f.st_mtime));
printf("Time of last status change: %s", ctime(&f.st_ctime));

return 0;
}

/*
============================================================================
Output:
iiitb@nitheeshvemula:~/handsonlist1$ nano 9.c
iiitb@nitheeshvemula:~/handsonlist1$ cc 9.c -o test9
iiitb@nitheeshvemula:~/handsonlist1$ ./test9
Inode: 2626363
Number of hard links: 2
UID: 1000
GID: 1000
Size: 119 bytes
Block size: 4096 bytes
Number of blocks: 8
Time of last access: Mon Sep  1 15:26:45 2025
Time of last modification: Mon Aug 18 12:59:25 2025
Time of last status change: Mon Aug 18 12:59:25 2025

============================================================================
*/


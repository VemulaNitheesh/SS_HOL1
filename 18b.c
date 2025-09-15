
/*
============================================================================
Name : 18b.c
Author : Nitheesh Vemula
Description :Program to perform Record locking.
                b. Implement read lock
Date: 31st Aug, 2025.
============================================================================
*/



#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

#define RECORD_SIZE 16   // fixed size of one record

int main() {
    int record;
    printf("Enter record number to lock: ");
    scanf("%d", &record);
    getchar();

    struct flock lock;
    lock.l_type = F_RDLCK;          // read lock
    lock.l_whence = SEEK_SET;
    lock.l_start = record * RECORD_SIZE; // Offset of the record
    lock.l_len = RECORD_SIZE;         // Length of the record
    lock.l_pid = getpid();

    int fd = open("file18.txt", O_RDWR | O_CREAT, 0666);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    printf("Before getting into CS\n");
    fcntl(fd, F_SETLKW, &lock);  // Wait until lock acquired

    printf("IN CS (Record %d is locked for reading)\n", record);

    printf("Press ENTER to UNLOCK...\n");
    getchar();

    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);   // Unlock
 printf("Record %d unlocked, finished\n", record);

    close(fd);
    return 0;
}
/*
============================================================================
Output:
Terminal 1
iiitb@nitheeshvemula:~/handsonlist1$ ./test18b
Enter record number to lock: 2
Before getting into CS
IN CS (Record 2 is locked for reading)
Press ENTER to UNLOCK...
Terminal 2:
iiitb@nitheeshvemula:~/handsonlist1$ ./test18b
Enter record number to lock: 2
Before getting into CS
IN CS (Record 2 is locked for reading)
Press ENTER to UNLOCK...

Terminal 3:
//trying to write when there is read
iiitb@nitheeshvemula:~/handsonlist1$ ./test18a
Enter record number to lock: 2
Before getting into CS





============================================================================
*/

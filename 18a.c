/*
============================================================================
Name : 18a.c
Author : Nitheesh Vemula
Description :Program to perform Record locking.
		a. Implement write lock
Date: 31st Aug, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

#define RECORD_SIZE 16   // fixed size per record

int main() {
    int record;
    printf("Enter record number to lock (0-based): ");
    scanf("%d", &record);
    getchar(); 

    struct flock lock;
    lock.l_type = F_WRLCK;                  // Write lock
    lock.l_whence = SEEK_SET;
    lock.l_start = record * RECORD_SIZE;    // Offset of the record
    lock.l_len = RECORD_SIZE;               // Length of one record
    lock.l_pid = getpid();

    int fd = open("file18.txt", O_RDWR | O_CREAT, 0666);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    printf("write lock on record %d...\n", record);
    fcntl(fd, F_SETLKW, &lock);  // Wait until lock acquired

    // Read the current record
    char recbuf[RECORD_SIZE + 1];
    lseek(fd, record * RECORD_SIZE, SEEK_SET);
    read(fd, recbuf, RECORD_SIZE);
    recbuf[RECORD_SIZE] = '\0';

    printf("Current record: %s\n", recbuf);

    // Ask if user wants to modify the name
    char choice;
    printf("Do you want to modify the name? (y/n): ");
    scanf(" %c", &choice);
    getchar();

    if (choice == 'y' || choice == 'Y') {
        char name[50];
        printf("Enter new name: ");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = '\0'; // remove newline

        // Prepare fixed-length name (8 bytes)
        char fixedname[8];
        int len = strlen(name);
        if (len >= 8) {
            memcpy(fixedname, name, 8);  // delete if big
        } else {
            memcpy(fixedname, name, len); //copy actual
            memset(fixedname + len, ' ', 8 - len); // pad remaining with spaces
        }

  
        for (int i = 0; i < 8; i++) {
            recbuf[2 + i] = fixedname[i];
        }

        // Write back updated record
        lseek(fd, record * RECORD_SIZE, SEEK_SET);
        write(fd, recbuf, RECORD_SIZE);

        printf("Record updated successfully.\n");
    }

    // Unlock the record
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);

    close(fd);
    return 0;
}



/*
============================================================================
Output:
Terminal 1 (write-write):

iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Enter record number to lock (0-based): 2
write lock on record 2...
Current record: 3 vamshi   2024

Do you want to modify the name? (y/n): 


iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Enter record number to lock (0-based): 2
write lock on record 2...

Terminal 2:(read - write conflict)

iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Enter record number to lock (0-based): 2
write lock on record 2...
Current record: 3 vamshi   2024

Do you want to modify the name? (y/n): 

iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Enter record number to lock: 2
Before getting into CS

Terminal 3:
iiitb@nitheeshvemula:~/handsonlist1$ ./a.out
Enter record number to lock (0-based): 2
write lock on record 2...
Current record: 3 vamshi   2024

Do you want to modify the name? (y/n): y
Enter new name: Sunil
Record updated successfully.

============================================================================
*/




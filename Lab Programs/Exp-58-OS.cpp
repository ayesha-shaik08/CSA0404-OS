#include <stdio.h>

int main()
{
    int memory = 1000;
    int process = 400;

    printf("Initial Memory: %d KB\n", memory);

    printf("\nSwapping Process to Disk...\n");
    memory += process;
    printf("Free Memory: %d KB\n", memory);

    printf("\nSwapping Process Back to Memory...\n");
    memory -= process;
    printf("Free Memory: %d KB\n", memory);

    printf("\nProcess Memory Transfer Completed.\n");

    return 0;
}
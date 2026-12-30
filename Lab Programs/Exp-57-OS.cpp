#include <stdio.h>

int main()
{
    int block[5] = {100, 200, 50, 150, 300};
    int i, total = 0;

    printf("Before Compaction:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d KB ", block[i]);
        total += block[i];
    }

    printf("\nTotal Free Memory = %d KB\n", total);

    printf("\nAfter Compaction:\n");
    printf("%d KB\n", total);

    printf("Memory blocks are combined into one free block.\n");

    return 0;
}
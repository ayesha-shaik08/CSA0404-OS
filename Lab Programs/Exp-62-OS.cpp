#include <stdio.h>

int main()
{
    int pageTable[10], pages, pageSize;
    int logicalAddress, pageNumber, offset;
    int physicalAddress;

    printf("Enter number of pages: ");
    scanf("%d", &pages);

    printf("Enter page size: ");
    scanf("%d", &pageSize);

    printf("Enter frame numbers:\n");
    for(int i = 0; i < pages; i++)
    {
        scanf("%d", &pageTable[i]);
    }

    printf("Enter logical address: ");
    scanf("%d", &logicalAddress);

    pageNumber = logicalAddress / pageSize;
    offset = logicalAddress % pageSize;

    if(pageNumber >= pages)
    {
        printf("Invalid Logical Address\n");
    }
    else
    {
        physicalAddress = pageTable[pageNumber] * pageSize + offset;

        printf("Page Number = %d\n", pageNumber);
        printf("Offset = %d\n", offset);
        printf("Frame Number = %d\n", pageTable[pageNumber]);
        printf("Physical Address = %d\n", physicalAddress);
    }

    return 0;
}
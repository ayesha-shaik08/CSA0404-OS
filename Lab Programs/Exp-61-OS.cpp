#include <stdio.h>

int main()
{
    int pageSize, logicalAddress;
    int pageNumber, offset, frameNumber, physicalAddress;

    int pageTable[4] = {2, 4, 1, 3};

    printf("Enter page size: ");
    scanf("%d", &pageSize);

    printf("Enter logical address: ");
    scanf("%d", &logicalAddress);

    pageNumber = logicalAddress / pageSize;
    offset = logicalAddress % pageSize;

    if(pageNumber >= 4)
    {
        printf("Invalid Address");
    }
    else
    {
        frameNumber = pageTable[pageNumber];

        physicalAddress = frameNumber * pageSize + offset;

        printf("Page Number = %d\n", pageNumber);
        printf("Offset = %d\n", offset);
        printf("Frame Number = %d\n", frameNumber);
        printf("Physical Address = %d\n", physicalAddress);
    }

    return 0;
}
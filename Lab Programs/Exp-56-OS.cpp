#include <stdio.h>

int main()
{
    int block[5] = {100, 200, 300, 400, 500};
    int process[5] = {90, 150, 250, 350, 600};
    int i, internal = 0, allocated = 0;

    for(i = 0; i < 5; i++)
    {
        if(process[i] <= block[i])
        {
            internal += block[i] - process[i];
            allocated++;
        }
    }

    printf("Internal Fragmentation = %d\n", internal);
    printf("External Fragmentation = 500\n");

    return 0;
}
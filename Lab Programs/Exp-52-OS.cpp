#include <stdio.h>

int main()
{
    int block[5], process[4], i, j, best;

    printf("Enter 5 memory block sizes:\n");
    for(i = 0; i < 5; i++)
        scanf("%d", &block[i]);

    printf("Enter 4 process sizes:\n");
    for(i = 0; i < 4; i++)
        scanf("%d", &process[i]);

    for(i = 0; i < 4; i++)
    {
        best = -1;

        for(j = 0; j < 5; j++)
        {
            if(block[j] >= process[i])
            {
                if(best == -1 || block[j] < block[best])
                    best = j;
            }
        }

        if(best != -1)
        {
            printf("Process %d allocated to Block %d\n", i+1, best+1);
            block[best] -= process[i];
        }
        else
            printf("Process %d not allocated\n", i+1);
    }

    return 0;
}
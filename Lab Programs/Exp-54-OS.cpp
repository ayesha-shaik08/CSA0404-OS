#include <stdio.h>

int main()
{
    int block[10], process[10];
    int m, n, i, j, last = 0, count;

    printf("Enter number of blocks: ");
    scanf("%d", &m);

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter block sizes:\n");
    for(i = 0; i < m; i++)
        scanf("%d", &block[i]);

    printf("Enter process sizes:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &process[i]);

    for(i = 0; i < n; i++)
    {
        count = 0;
        j = last;

        while(count < m)
        {
            if(block[j] >= process[i])
            {
                printf("Process %d allocated to Block %d\n", i+1, j+1);
                block[j] -= process[i];
                last = j;
                break;
            }

            j = (j + 1) % m;
            count++;
        }

        if(count == m)
            printf("Process %d not allocated\n", i+1);
    }

    return 0;
}
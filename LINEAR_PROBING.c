
#include <stdio.h>

#define SIZE 100

int main()
{
    int ht[SIZE], m, n;
    int key, address, i;

    printf("Enter the size of hash table: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter the number of employee records: ");
    scanf("%d", &n);

    printf("Enter the 4-digit employee keys:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);

        address = key % m;

        while (ht[address] != -1)
        {
            address = (address + 1) % m;
        }

        ht[address] = key;
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        printf("%02d\t", i);

        if (ht[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", ht[i]);
    }

    return 0;
}

#include <stdio.h>

#define SIZE 100

// Hash Function
int hash(int key, int m)
{
    return key % m;
}

int main()
{
    int ht[SIZE], n, m;
    int key, address, i;
     printf("Enter size of hash table: ");
    scanf("%d", &m);

    printf("Enter number of employee records: ");
    scanf("%d", &n);



    if (m <= 0 || m > SIZE || n > m || n < 0)
    {
        printf("Invalid input!");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    for (i = 0; i < n; i++)
    {
        printf("\nEnter 4-digit employee key: ");
        scanf("%d", &key);

        address = hash(key, m);

        printf("Hash address = %d %% %d = %d\n",
               key, m, address);

        while (ht[address] != -1)
        {
            printf("Collision at address %d\n", address);
            address = (address + 1) % m;
        }

        ht[address] = key;

        printf("Key %d inserted at location %d\n",
               key, address);
    }

    printf("\nFinal Hash Table:\n");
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

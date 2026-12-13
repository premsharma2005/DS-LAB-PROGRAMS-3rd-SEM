
#include <stdio.h>

#define MAX 100

int ht[MAX];
int m;

void insert()
{
    int key, index, i;

    printf("Enter employee key: ");
    scanf("%d", &key);

    index = key % m;

    for (i = 0; i < m; i++)
    {
        if (ht[index] == -1)
        {
            ht[index] = key;
            printf("Key inserted at address %02d\n", index);
            return;
        }

        index = (index + 1) % m;
    }

    printf("Hash Table is Full!\n");
}

void display()
{
    int i;

    printf("\nAddress\tKey\n");

    for (i = 0; i < m; i++)
    {
        printf("%02d\t", i);

        if (ht[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", ht[i]);
    }
}

int main()
{
    int n, i;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX)
    {
        printf("Invalid table size!\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number of employees!\n");
        return 0;
    }

    for (i = 0; i < n; i++)
        insert();

    display();

    return 0;
}

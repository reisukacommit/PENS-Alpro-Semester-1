#include <stdio.h>

int main()
{
    int bil[10], i, j, temp;
    for (i = 0; i < 10; i++)
    {
        printf("Masukkan bilangan ke-%d: ", i + 1);
        scanf("%d", &bil[i]);
    }
    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 9 - i; j++)
        {
            if (bil[j] < bil[j + 1])
            {
                temp = bil[j];
                bil[j] = bil[j + 1];
                bil[j + 1] = temp;
            }
        }
    }
    printf("Bilangan terurut dari yang terbesar:\n");
    for (i = 0; i < 10; i++)
        printf("%d ", bil[i]);
    printf("\n");
    return 0;
}

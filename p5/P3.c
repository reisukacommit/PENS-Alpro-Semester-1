#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int rahasia, tebakan;
    srand(time(NULL));
    rahasia = rand() % 100 + 1;
    do
    {
        printf("Angka Tebakan:");
        scanf("%d", &tebakan);
        if (tebakan < rahasia)
            printf("Tebakan terlalu kecil\n");
        else if (tebakan > rahasia)
            printf("Tebakan Terlalu besar\n");
        else
            printf("Tebakan benar\n");
    } while (tebakan != rahasia);
    return 0;
}

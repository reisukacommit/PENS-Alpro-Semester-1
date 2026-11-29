#include <stdio.h>

int main()
{
    int i, jumlah = 0;
    for (i = 1; i <= 10; i = i + 2)
        jumlah = jumlah + i;
    printf("Jumlah bilangan ganjil 1 sampai 10 adalah %d\n", jumlah);
    return 0;
}

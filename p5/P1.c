#include <stdio.h>

int main()
{
    int batas, i, jumlah = 0;
    printf("Masukkan integer positif :");
    scanf("%d", &batas);
    for (i = 1; i <= batas; i++)
        jumlah = jumlah + i;
    printf("Jumlah 1 sampai %d=%d\n", batas, jumlah);
    return 0;
}

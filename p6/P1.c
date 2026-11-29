#include <stdio.h>

int main()
{
    int n, baris, kolom, spasi, bintang;
    printf("Masukkan nilai : ");
    scanf("%d", &n);
    for (baris = 1; baris <= 2 * n - 1; baris++)
    {
        if (baris <= n)
        {
            spasi = n - baris;
            bintang = 2 * baris - 1;
        }
        else
        {
            spasi = baris - n;
            bintang = 2 * (2 * n - baris) - 1;
        }
        for (kolom = 0; kolom < spasi; kolom++)
            printf(" ");
        for (kolom = 0; kolom < bintang; kolom++)
            printf("*");
        printf("\n");
    }
    return 0;
}

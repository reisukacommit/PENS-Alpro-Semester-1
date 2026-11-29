#include <stdio.h>

int main()
{
    int m, n, baris, kolom;
    printf("Masukkan Jumlah baris:");
    scanf("%d", &m);
    printf("Masukkan jumlah kolom:");
    scanf("%d", &n);
    printf("\n");
    for (baris = 1; baris <= m; baris++)
    {
        for (kolom = 1; kolom <= n; kolom++)
            printf("A ");
        printf("\n");
    }
    return 0;
}

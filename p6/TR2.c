#include <stdio.h>

int main()
{
    int M, hitung = 0, angka = 2, i, prima, total = 0;
    printf("Masukkan jumlah bilangan prima (M): ");
    scanf("%d", &M);
    while (hitung < M)
    {
        prima = 1;
        for (i = 2; i <= angka / 2; i++)
        {
            if (angka % i == 0)
            {
                prima = 0;
                break;
            }
        }
        if (prima == 1)
        {
            total = total + angka;
            hitung = hitung + 1;
        }
        angka = angka + 1;
    }
    printf("Jumlah %d bilangan prima pertama = %d\n", M, total);
    return 0;
}

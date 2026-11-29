#include <stdio.h>

int main()
{
    int pilihan;
    float alas, tinggi, panjang, lebar, luas;
    printf("Masukkan pilihan anda :");
    scanf("%d", &pilihan);
    switch (pilihan)
    {
        case 1:
            printf("Masukkan alas dan tinggi : ");
            scanf("%f %f", &alas, &tinggi);
            luas = 0.5 * alas * tinggi;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        case 2:
            printf("Masukkan panjang dan lebar : ");
            scanf("%f %f", &panjang, &lebar);
            luas = panjang * lebar;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        case 3:
            printf("Masukkan sisi : ");
            scanf("%f", &panjang);
            luas = panjang * panjang;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        default:
            printf("Pilihan tidak valid\n");
    }
    return 0;
}

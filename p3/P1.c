#include <stdio.h>

int main()
{
    float luas, alas, tinggi;
    printf("Buatlah program untuk menghitung luas segitiga\n");
    printf("Masukkan alas: ");
    scanf("%f", &alas);
    printf("Masukkan tinggi: ");
    scanf("%f", &tinggi);
    luas = 0.5 * alas * tinggi;
    printf("Jadi luas segitiga adalah %.0f\n", luas);
    return 0;
}

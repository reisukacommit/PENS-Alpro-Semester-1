#include <stdio.h>

int main()
{
    int panjang, lebar, tinggi, volume;
    printf("Masukkan panjang, lebar dan tinggi\n");
    printf("Panjang(cm):");
    scanf("%d", &panjang);
    printf("Lebar(cm):");
    scanf("%d", &lebar);
    printf("Tinggi(cm):");
    scanf("%d", &tinggi);
    volume = panjang * lebar * tinggi;
    printf("Jadi volumenya adalah %d cm kubik\n", volume);
    return 0;
}

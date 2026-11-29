#include <stdio.h>

int main()
{
    int matematika, fisika, kimia;
    float rata;
    printf("Masukkan nilai matematika:");
    scanf("%d", &matematika);
    printf("Masukkan nilai Fisika:");
    scanf("%d", &fisika);
    printf("Masukkan nilai Kimia:");
    scanf("%d", &kimia);
    rata = (matematika + fisika + kimia) / 3;
    printf("Nilai rata-ratanya adalah %f\n", rata);
    return 0;
}

#include <stdio.h>

float luasLingkaran(float r)
{
    return 3.14 * r * r;
}

float kelilingLingkaran(float r)
{
    return 2 * 3.14 * r;
}

int main()
{
    float r;
    printf("Masukkan jari-jari: ");
    scanf("%f", &r);
    printf("Luas lingkaran = %f\n", luasLingkaran(r));
    printf("Keliling lingkaran = %f\n", kelilingLingkaran(r));
    return 0;
}

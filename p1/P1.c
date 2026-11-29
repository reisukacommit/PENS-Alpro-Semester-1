#include <stdio.h>

int main()
{
    float r, luas;
    printf("Masukkan jari-jari lingkaran: ");
    scanf("%f", &r);
    luas = 3.14 * r * r;
    printf("Jadi luas lingkaran adalah %f\n", luas);
    return 0;
}

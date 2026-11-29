#include <stdio.h>

void hitung(float r)
{
    printf("Luas lingkaran = %f\n", 3.14 * r * r);
    printf("Keliling lingkaran = %f\n", 2 * 3.14 * r);
}

int main()
{
    float r = 7;
    hitung(r);
    return 0;
}

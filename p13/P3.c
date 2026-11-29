#include <stdio.h>

struct segitiga
{
    int alas;
    int tinggi;
    float luas;
};

int main()
{
    struct segitiga s;
    printf("Masukkan alas : ");
    scanf("%d", &s.alas);
    printf("Masukkan tinggi : ");
    scanf("%d", &s.tinggi);
    s.luas = 0.5 * s.alas * s.tinggi;
    printf("Jadi luasnya adalah : %.0f\n", s.luas);
    return 0;
}

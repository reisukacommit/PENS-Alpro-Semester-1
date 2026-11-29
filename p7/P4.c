#include <stdio.h>

int terbesar(int a, int b, int c)
{
    int maks = a;
    if (b > maks)
        maks = b;
    if (c > maks)
        maks = c;
    return maks;
}

int main()
{
    int a, b, c;
    printf("Masukkan 3 buah bilangan\n");
    scanf("%d %d %d", &a, &b, &c);
    printf("Nilai terbesar adalah %d\n", terbesar(a, b, c));
    return 0;
}

#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Masukkan nilai a dan b: ");
    scanf("%d %d", &a, &b);
    c = a;
    a = b;
    b = c;
    printf("Setelah ditukar: a = %d, b = %d\n", a, b);
    return 0;
}

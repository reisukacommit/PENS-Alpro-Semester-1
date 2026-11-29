#include <stdio.h>

int ganjil(int nilai)
{
    if (nilai % 2 == 1)
        return 1;
    else
        return 0;
}

int main()
{
    int x;
    printf("Masukkan bilangan: ");
    scanf("%d", &x);
    printf("ganjil(%d) = %d\n", x, ganjil(x));
    return 0;
}
